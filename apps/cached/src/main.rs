mod config;
mod db;
mod handlers;
mod model;
mod opcodes;
mod replies;
mod selected;

use aden_proto::gs;
use config::Config;
use db::Store;
use std::net::SocketAddr;
use std::path::PathBuf;
use std::sync::Arc;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::{TcpListener, TcpStream};

struct Ctx {
    store: Store,
    size_offset: u16,
    name_charset_code: i32,
}

#[derive(Debug, thiserror::Error)]
enum ServeError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("protocol: {0}")]
    Protocol(#[from] gs::GsError),
    #[error("packet: {0}")]
    Packet(#[from] aden_proto::game::GameError),
    #[error("db: {0}")]
    Db(#[from] db::DbError),
}

#[tokio::main]
async fn main() -> Result<(), Box<dyn std::error::Error>> {
    env_logger::Builder::from_env(env_logger::Env::default().default_filter_or("info")).init();

    let path = std::env::args()
        .nth(1)
        .map(PathBuf::from)
        .unwrap_or_else(|| PathBuf::from("apps/cached/cached.toml"));
    let config = Config::load(&path)?;
    log::info!(
        "config {} | cache revision {} | {} opcodes in the official table",
        path.display(),
        handlers::PROTOCOL_REVISION,
        opcodes::COUNT
    );

    let store = Store::connect(&config.db.url, config.cache.max_characters_per_account).await?;
    let ctx = Arc::new(Ctx {
        store,
        size_offset: config.net.packet_size_offset,
        name_charset_code: config.cache.name_charset_code,
    });

    let listener = TcpListener::bind(&config.net.bind).await?;
    if let Some(bind) = &config.net.npc_bind {
        let npc_listener = TcpListener::bind(bind).await?;
        let ctx = Arc::clone(&ctx);
        log::info!("NPC database listening on {bind}");
        tokio::spawn(async move {
            loop {
                match npc_listener.accept().await {
                    Ok((stream, peer)) => {
                        let ctx = Arc::clone(&ctx);
                        tokio::spawn(async move {
                            if let Err(err) = serve(stream, peer, ctx, true).await {
                                log::debug!("NPC database {peer}: {err}");
                            }
                        });
                    }
                    Err(err) => {
                        log::error!("NPC database listener: {err}");
                        break;
                    }
                }
            }
        });
    }
    log::info!("listening on {}", config.net.bind);
    loop {
        let (stream, peer) = listener.accept().await?;
        let ctx = Arc::clone(&ctx);
        tokio::spawn(async move {
            if let Err(e) = serve(stream, peer, ctx, false).await {
                log::debug!("{peer}: {e}");
            }
        });
    }
}

async fn serve(
    stream: TcpStream,
    peer: SocketAddr,
    ctx: Arc<Ctx>,
    npc: bool,
) -> Result<(), ServeError> {
    stream.set_nodelay(true)?;
    log::info!("{peer}: server connected");
    let (mut reader, mut writer) = stream.into_split();
    let offset = if npc { 3 } else { ctx.size_offset };
    let mut npc_ready = false;
    loop {
        let mut header = [0u8; gs::HEADER];
        match reader.read_exact(&mut header).await {
            Ok(_) => {}
            Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(()),
            Err(e) => return Err(e.into()),
        }
        let len = gs::body_len(header, offset)?;
        if npc && len >= 8192 {
            return Ok(());
        }
        let mut payload = vec![0u8; len];
        reader.read_exact(&mut payload).await?;
        let Some(opcode) = payload.first().copied() else {
            return Ok(());
        };
        if npc {
            use aden_proto::npcdb::{self, Request};
            match Request::read(&payload)? {
                Request::Version(version) => {
                    if version != npcdb::REVISION {
                        return Ok(());
                    }
                    npc_ready = true;
                }
                _ if !npc_ready => return Ok(()),
                Request::Load(request) => {
                    let data = ctx.store.npc_boss(&request.name).await?;
                    writer
                        .write_all(&gs::encode(&npcdb::loaded(&request, &data), offset)?)
                        .await?;
                }
                Request::Save(name, state) => ctx.store.save_npc_boss(&name, &state).await?,
                Request::SaveValue(name, value) => ctx.store.save_npc_value(&name, value).await?,
            }
            continue;
        }
        for reply in handle(&ctx, opcode, &payload).await? {
            writer
                .write_all(&gs::encode(&reply, ctx.size_offset)?)
                .await?;
        }
    }
}

async fn handle(ctx: &Arc<Ctx>, opcode: u8, payload: &[u8]) -> Result<Vec<Vec<u8>>, ServeError> {
    match opcode {
        opcodes::CACHE_VERSION_PACKET => {
            let (server, reply) = handlers::cache_version(payload)?;
            if handlers::version_matches(server) {
                log::info!("cache protocol matched: {server}");
            } else {
                log::warn!(
                    "Cache protocol [SERVER:{server}] [CACHED:{}]",
                    handlers::PROTOCOL_REVISION
                );
            }
            Ok(vec![reply])
        }
        opcodes::LOAD_CHARACTER_PACKET => {
            let request = handlers::read_load_character(payload)?;
            Ok(handlers::load_character(&ctx.store, &request).await?)
        }
        opcodes::CREATE_CHARACTER_PACKET => {
            let request = handlers::read_create(payload)?;
            Ok(vec![
                handlers::create_character(&ctx.store, &request, ctx.name_charset_code).await?,
            ])
        }
        opcodes::REQUEST_SAVE_ABNORMAL_STATUS => {
            let (char_id, effects) = aden_proto::abnormal::read_list(payload)?;
            ctx.store.save_abnormals(char_id, &effects).await?;
            Ok(Vec::new())
        }
        opcodes::REQUEST_LOAD_ABNORMAL_STATUS => {
            let mut f = gs::Fields::after_opcode(payload);
            let (char_id, actor) = (f.d()?, f.d()?);
            let effects = ctx.store.load_abnormals(char_id).await?;
            Ok(vec![aden_proto::abnormal::list(
                aden_proto::abnormal::LOADED,
                actor,
                &effects,
            )])
        }
        opcodes::REQUEST_DX_PACKET => {
            let Some(mut job) = aden_proto::cached::NewbieCheck::read_dx(payload)? else {
                return Ok(Vec::new());
            };
            job.newbie = i32::from(ctx.store.check_newbie(job).await?);
            Ok(vec![job.packet(aden_proto::cached::DB_REPLY_DX)])
        }
        opcodes::REQUEST_CHANGE_ITEM_DATA => {
            let (char_id, changes) = aden_proto::cached::read_change_item_data(payload)?;
            handlers::change_item_data(&ctx.store, char_id, &changes).await?;
            Ok(vec![])
        }
        opcodes::CREATE_ITEM_PACKET => {
            let request = aden_proto::cached::read_create_item(payload)?;
            Ok(vec![handlers::create_item(&ctx.store, &request).await?])
        }
        opcodes::USE_ITEM_PACKET => {
            let request = aden_proto::cached::read_use_item(payload)?;
            Ok(vec![handlers::use_item(&ctx.store, &request).await?])
        }
        opcodes::REQUEST_LOAD_WAREHOUSE_ITEMS_EX => {
            let (owner, context) = aden_proto::pledge_warehouse::Owner::read_load(payload)?;
            Ok(vec![
                ctx.store
                    .load_pledge_warehouse(owner, context)
                    .await?
                    .packet(),
            ])
        }
        opcodes::REQUEST_DEPOSIT_WAREHOUSE_ITEMS_EX
        | opcodes::REQUEST_WITHDRAW_WAREHOUSE_ITEMS_EX => {
            let order = aden_proto::pledge_warehouse::Order::read(payload)?;
            Ok(vec![
                ctx.store.transfer_pledge_warehouse(&order).await?.packet(),
            ])
        }
        opcodes::REQUEST_LOAD_ALL_PLEDGE_WAR => {
            use aden_proto::pledge::{WAR_BATCH, war_packet};
            let rows = ctx.store.declared_wars().await?;
            let mut packets: Vec<_> = rows.chunks(WAR_BATCH).map(war_packet).collect();
            if rows.len().is_multiple_of(WAR_BATCH) {
                packets.push(war_packet(&[]));
            }
            Ok(packets)
        }
        opcodes::REQUEST_LOAD_ALL_ALLIANCE => Ok(ctx
            .store
            .alliances()
            .await?
            .iter()
            .map(aden_proto::pledge::Alliance::packet)
            .collect()),
        opcodes::REQUEST_SAVE_PLEDGE_POWER => {
            use aden_proto::pledge;
            let (context, character, power) = pledge::read_power(payload)?;
            let saved = ctx.store.save_pledge_power(character, &power).await?;
            Ok(vec![pledge::power_packet(
                pledge::SAVED_POWER,
                context,
                i32::from(saved),
                &power,
            )])
        }
        opcodes::REQUEST_CREATE_PLEDGE => {
            let request = aden_proto::pledge::Create::read(payload)?;
            Ok(vec![request.reply(ctx.store.create_clan(&request).await?)])
        }
        opcodes::REQUEST_UPDATE_USER_PLEDGE => {
            use aden_proto::pledge;
            let member = pledge::Membership::read(payload)?;
            let success = match member.operation {
                pledge::JOIN => ctx.store.join_clan(&member).await?,
                pledge::WITHDRAW => {
                    ctx.store
                        .leave_clan(member.clan, db::MemberIdentity::Id(member.character))
                        .await?
                        != 0
                }
                _ => false,
            };
            Ok(vec![member.reply(success)])
        }
        opcodes::REQUEST_OUST_PLEDGE_MEMBER => {
            use aden_proto::pledge;
            let (actor, clan_actor, clan, name) = pledge::read_oust(payload)?;
            let id = ctx
                .store
                .leave_clan(clan, db::MemberIdentity::Name(&name))
                .await?;
            Ok(vec![pledge::oust_packet(
                pledge::OUSTED,
                actor,
                clan_actor,
                id,
                &name,
            )])
        }
        opcodes::REQUEST_SET_USER_PLEDGE_INFO | opcodes::REQUEST_SET_PLEDGE_INFO => {
            let mut f = gs::Fields::after_opcode(payload);
            ctx.store
                .set_pledge_field(opcode, f.d()?, f.d()?, f.d()?)
                .await?;
            Ok(Vec::new())
        }
        opcodes::REQUEST_RESET_USER_NICKNAME => {
            let id = gs::Fields::after_opcode(payload).d()?;
            ctx.store.reset_title(id).await?;
            Ok(vec![aden_proto::pledge::values(
                aden_proto::pledge::TITLE_RESET,
                &[id],
            )])
        }
        opcodes::REQUEST_LOAD_PLEDGE => {
            let mut fields = gs::Fields::after_opcode(payload);
            Ok(ctx
                .store
                .pledge(fields.d()?)
                .await?
                .map(|p| p.packet())
                .filter(|p| p.len() <= gs::MAX_PAYLOAD)
                .into_iter()
                .collect())
        }
        opcodes::REQUEST_TRADE => {
            let request = aden_proto::trade::Exchange::read_request(payload)?;
            Ok(vec![
                ctx.store.exchange_between_players(&request).await?.reply(),
            ])
        }
        opcodes::LOAD_WAREHOUSE_ITEMS_PACKET => {
            let load = aden_proto::warehouse::Load::read(payload)?;
            Ok(vec![ctx.store.load_warehouse(load).await?])
        }
        opcodes::DEPOSIT_WAREHOUSE_ITEMS_PACKET | opcodes::WITHDRAW_WAREHOUSE_ITEMS_PACKET => {
            let transfer = aden_proto::warehouse::Transfer::read(payload)?;
            Ok(vec![
                ctx.store.transfer_warehouse(&transfer).await?.packet(),
            ])
        }
        opcodes::REQUEST_DESTROY_ITEM => {
            use aden_proto::generated::cached_to_server::{
                RequestDestroyItemReply1e, request_destroy_item_reply1e,
            };
            let request = aden_proto::cached::DestroyItem::read(payload)?;
            let amount = ctx.store.destroy_item(request).await?;
            Ok(vec![request_destroy_item_reply1e(
                &RequestDestroyItemReply1e {
                    field_2: request.actor,
                    field_3: request.object_id,
                    field_4: amount,
                },
            )])
        }
        opcodes::REQUEST_DELETE_PET => {
            use aden_proto::generated::cached_to_server::{
                RequestDeletePetReply76, request_delete_pet_reply76,
            };
            let mut f = gs::Fields::after_opcode(payload);
            let (actor, char_id, collar, _reason) = (f.d()?, f.d()?, f.d()?, f.d()?);
            let deleted = ctx.store.destroy_collar(char_id, collar).await?;
            Ok(vec![request_delete_pet_reply76(&RequestDeletePetReply76 {
                field_2: actor,
                field_3: i32::from(deleted),
                field_4: if deleted { collar } else { 0 },
            })])
        }
        opcodes::REQUEST_MANIPULATE_ITEM => {
            let request = aden_proto::item_transaction::ItemTransaction::read(payload)?;
            Ok(vec![ctx.store.manipulate_items(request).await?.packet()])
        }
        aden_proto::shop::CACHE_BUY | aden_proto::shop::CACHE_SELL => {
            let request = aden_proto::shop::Trade::read(payload)?;
            Ok(vec![ctx.store.trade(request).await?.packet()])
        }
        opcodes::REQUEST_MANAGE_MACRO => {
            let (char_id, token, action) =
                aden_proto::macros::MacroAction::from_cache_request(payload)?;
            Ok(ctx.store.manage_macro(char_id, token, action).await?)
        }
        opcodes::REQUEST_SET_SHORT_CUT_PACKET => {
            let (char_id, subjob_id, shortcut, text) =
                aden_proto::cached::read_set_shortcut(payload)?;
            let (char_id, subjob_id) = if char_id == 0 {
                (subjob_id, 0)
            } else {
                (char_id, subjob_id)
            };
            let stored = model::Shortcut {
                slot: shortcut.slot,
                kind: shortcut.kind | (shortcut.category << 16),
                id: shortcut.id,
            };
            ctx.store
                .set_shortcut(char_id, subjob_id, &stored, &text)
                .await?;
            Ok(Vec::new())
        }
        opcodes::REQUEST_SHORT_CUT_INFO_PACKET => {
            let request = handlers::read_shortcut_request(payload)?;
            Ok(vec![handlers::shortcut_info(&ctx.store, &request).await?])
        }
        opcodes::REQUEST_UPDATE_SOCIALITY => {
            let mut fields = gs::Fields::after_opcode(payload);
            let id = fields.d()?;
            let social = aden_proto::sociality::Record::read(&mut fields)?;
            ctx.store.save_sociality(id, social).await?;
            Ok(vec![])
        }
        opcodes::REQUEST_LOAD_FRIEND_LIST => {
            let mut f = gs::Fields::after_opcode(payload);
            let (dbid, actor) = (f.d()?, f.d()?);
            let rows = ctx.store.friends_of(dbid).await?;
            Ok(vec![aden_proto::friends::loaded(actor, &rows)])
        }
        opcodes::REQUEST_ESTABLISH_FRIENDSHIP => {
            use aden_proto::friends::{self, User};
            let mut f = gs::Fields::after_opcode(payload);
            let mut read = || -> Result<User, gs::GsError> {
                Ok(User {
                    dbid: f.d()?,
                    name: f.wide()?,
                    actor: f.d()?,
                })
            };
            let (from, to) = (read()?, read()?);
            let success = ctx.store.establish_friendship(&from, &to).await?;
            Ok(vec![friends::outcome(
                friends::ESTABLISHED,
                success,
                from.actor,
                to.actor,
            )])
        }
        opcodes::REQUEST_BREAK_FRIENDSHIP => {
            use aden_proto::friends;
            let mut f = gs::Fields::after_opcode(payload);
            let (dbid, actor, other) = (f.d()?, f.d()?, f.d()?);
            let success = ctx.store.break_friendship(dbid, other).await?;
            Ok(vec![friends::outcome(
                friends::BROKEN,
                success,
                actor,
                other,
            )])
        }
        opcodes::REQUEST_EX_PACKET if payload.get(1..3) == Some(&[0x14, 0]) => {
            use aden_proto::friends;
            let mut f = gs::Fields::after_opcode(payload);
            f.h()?;
            let (dbid, actor, ids) = (f.d()?, f.d()?, friends::read_ids(&mut f)?);
            let (mut accepted, mut failed) = (Vec::new(), Vec::new());
            for id in ids {
                if ctx.store.break_friendship(dbid, id).await? {
                    accepted.push(id);
                } else {
                    failed.push(id);
                }
            }
            Ok(vec![friends::friends_removed(actor, &accepted, &failed)])
        }
        opcodes::REQUEST_EX_PACKET if payload.get(1..3) == Some(&[0x15, 0]) => {
            use aden_proto::friends;
            let mut f = gs::Fields::after_opcode(payload);
            f.h()?;
            let (dbid, actor) = (f.d()?, f.d()?);
            let mut rows = friends::read_contacts(&mut f)?;
            for (id, name) in &mut rows {
                *id = ctx.store.edit_block(dbid, name, false).await?;
            }
            Ok(vec![friends::blocks_removed(actor, &rows)])
        }
        opcodes::REQUEST_ADD_BLOCK_LIST | opcodes::REQUEST_DELETE_BLOCK_LIST => {
            use aden_proto::friends;
            let mut f = gs::Fields::after_opcode(payload);
            let (dbid, actor, name) = (f.d()?, f.d()?, f.wide()?);
            let add = payload[0] == friends::BLOCK;
            let html = add && f.d()? != 0;
            let other = ctx.store.edit_block(dbid, &name, add).await?;
            Ok(vec![friends::block_outcome(actor, other, &name, add, html)])
        }
        opcodes::REQUEST_LOAD_SKILL => {
            let request = handlers::read_load_skill(payload)?;
            Ok(handlers::load_skill(&ctx.store, &request).await?)
        }
        opcodes::REQUEST_QUEST_SET => {
            let (char_id, quests) = aden_proto::cached::QuestData::read(payload)?;
            ctx.store.save_quests(char_id, &quests).await?;
            Ok(Vec::new())
        }
        opcodes::LOAD_ITEMS_PACKET => {
            let request = handlers::read_load_items(payload)?;
            let mut replies = Vec::new();
            if let Some(quests) = ctx.store.quests_of(request.char_id).await? {
                replies
                    .push(quests.packet(aden_proto::cached::DB_LOADED_QUESTS, request.socket_id));
            }
            replies.push(handlers::load_items(&ctx.store, &request).await?);
            Ok(replies)
        }
        opcodes::LOAD_SELECTED_CHARACTER => {
            let request = handlers::read_load_selected(payload)?;
            Ok(vec![
                handlers::load_selected_character(&ctx.store, &request).await?,
            ])
        }
        opcodes::CREATE_INIT_ITEMS => {
            let request = handlers::read_create_init_items(payload)?;
            Ok(vec![
                handlers::create_init_items(&ctx.store, &request).await?,
            ])
        }
        opcodes::REQUEST_AQUIRE_SKILL => {
            let mut fields = aden_proto::gs::Fields::after_opcode(payload);
            let char_id = fields.d()?;
            let skill_id = fields.d()?;
            let level = fields.d()?;
            let may_down = fields.d()? != 0;
            if let Ok(level) = i16::try_from(level) {
                ctx.store
                    .acquire_skill(char_id, skill_id, level, may_down)
                    .await?;
            }
            Ok(Vec::new())
        }
        opcodes::REQUEST_DELETE_SKILL => {
            let mut fields = aden_proto::gs::Fields::after_opcode(payload);
            let char_id = fields.d()?;
            let skill_id = fields.d()?;
            ctx.store.delete_skill(char_id, skill_id).await?;
            Ok(Vec::new())
        }
        opcodes::REQUEST_SAVE_SKILL_USE => {
            let (char_id, entries) = aden_proto::cached::read_save_skill_reuse(payload)?;
            ctx.store.save_skill_reuse(char_id, &entries).await?;
            Ok(Vec::new())
        }
        opcodes::REQUEST_SAVE_DIE_DROP_EXP => {
            let mut fields = aden_proto::gs::Fields::after_opcode(payload);
            let char_id = fields.d()?;
            let exp = fields.d()?;
            ctx.store.save_death_exp(char_id, exp).await?;
            Ok(Vec::new())
        }
        opcodes::SAVE_CHARACTER_PACKET => {
            let save = handlers::read_save_character(payload)?;
            handlers::save_character(&ctx.store, &save).await?;
            Ok(Vec::new())
        }
        opcodes::DELETE_CHARACTER_PACKET => {
            let request = handlers::read_delete(payload)?;
            Ok(vec![
                handlers::delete_character(&ctx.store, &request).await?,
            ])
        }
        opcodes::REQUEST_RESTORE_CHARACTER => {
            let char_id = handlers::read_single_char_id(payload)?;
            let restored = ctx.store.restore_character(char_id).await?;
            log::info!("restore character {char_id}: {restored}");
            Ok(Vec::new())
        }
        opcodes::REQUEST_CHARACTER_LOGIN => {
            let request = handlers::read_character_login(payload)?;
            let logged = ctx.store.character_login(request.char_id).await?;
            log::info!("character {} login: {logged}", request.char_id);
            Ok(Vec::new())
        }
        opcodes::REQUEST_CHARACTER_LOGOUT => {
            let char_id = handlers::read_character_logout(payload)?;
            let seconds = ctx.store.character_logout(char_id).await?;
            log::info!("character {char_id} logout after {seconds}s");
            Ok(Vec::new())
        }
        other => {
            log::warn!("{}", handlers::unimplemented(other));
            Ok(Vec::new())
        }
    }
}
