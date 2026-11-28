use crate::authlink::{Channel, RestartOutcome};
use crate::creation::MAX_CHARACTERS;
use aden_crypto::GameCrypt;
use aden_game::world::{Outbound, Session};
use aden_proto::frame;
use aden_proto::game;
use std::net::SocketAddr;
use std::sync::Arc;
use std::time::Duration;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::TcpStream;
use tokio::net::tcp::OwnedReadHalf;
use tokio::sync::mpsc;
use tokio::time::{Instant, Interval, MissedTickBehavior};

use aden_game::world::CREATURE_TICK_MS;
const CHARACTER_SAVE_PERIOD: Duration = Duration::from_millis(CREATURE_TICK_MS * 201);

pub const LOGIN_REJECTED: u8 = 0x14;

#[derive(Debug, thiserror::Error)]
pub enum ClientError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("frame: {0}")]
    Frame(#[from] frame::FrameError),
    #[error("protocol: {0}")]
    Protocol(#[from] game::GameError),
    #[error("out of phase")]
    Phase,
}

pub async fn serve(
    stream: TcpStream,
    peer: SocketAddr,
    channel: Arc<Channel>,
    timeout: Duration,
    key_packet_tail: i32,
) -> Result<(), ClientError> {
    stream.set_nodelay(true)?;
    let socket_id = channel.world.next_socket_id();
    let (mailbox, outbox) = mpsc::unbounded_channel::<Outbound>();
    channel.world.open_socket(socket_id, mailbox.clone());
    let (reader, writer) = stream.into_split();
    let pump = tokio::spawn(write_loop(writer, outbox));

    let (account_id, character_id) = read_loop(
        reader,
        peer,
        socket_id,
        &mailbox,
        &channel,
        timeout,
        key_packet_tail,
    )
    .await;

    if let Some(char_id) = character_id {
        channel.end_character_visit(socket_id, char_id);
    }
    let _ = mailbox.send(Outbound::Close);
    let _ = pump.await;
    channel.forget_shop(socket_id);
    channel.forget_trainer(socket_id);
    channel.cancel_trade(socket_id);
    channel.forget_warehouse(socket_id);
    channel.forget_player_pledge(socket_id);
    channel.world.close_socket(socket_id, account_id);
    if let Some(account_id) = account_id {
        channel.quit_game(account_id, 0);
    }
    Ok(())
}

async fn write_loop(
    mut writer: tokio::net::tcp::OwnedWriteHalf,
    mut outbox: mpsc::UnboundedReceiver<Outbound>,
) {
    let mut crypt: Option<GameCrypt> = None;
    while let Some(item) = outbox.recv().await {
        match item {
            Outbound::Packet(mut body) => {
                log::info!(
                    "-> opcode {:#04x}, {} byte(s): {:02x?}",
                    body.first().copied().unwrap_or(0),
                    body.len(),
                    &body[..body.len().min(24)]
                );
                if let Some(crypt) = crypt.as_mut() {
                    crypt.encrypt(&mut body);
                }
                let Ok(framed) = frame::encode(&body) else {
                    continue;
                };
                if writer.write_all(&framed).await.is_err() {
                    return;
                }
            }
            Outbound::EnableCrypt(seed) => crypt = Some(GameCrypt::from_seed(seed)),
            Outbound::Close => return,
        }
    }
}

async fn read_loop(
    mut reader: OwnedReadHalf,
    peer: SocketAddr,
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
    timeout: Duration,
    key_packet_tail: i32,
) -> (Option<i32>, Option<i32>) {
    let mut character_id = None;
    let mut crypt: Option<GameCrypt> = None;
    let mut account_id = None;
    let mut last_opcode = 0u8;
    let mut character_save = None;
    let mut creature_ticks = None;
    let mut pulse = 0;
    loop {
        let read = tokio::time::timeout(timeout, read_frame(&mut reader));
        tokio::pin!(read);
        let result = loop {
            tokio::select! {
                result = &mut read => break result,
                () = wait_for_tick(&mut creature_ticks) => {
                    channel.room_tick(socket_id);
                    pulse = (pulse + 1) % 5;
                    if pulse == 0 {
                        channel.regenerate_player(socket_id);
                    }
                }
                () = wait_for_tick(&mut character_save) => {
                    if account_id
                        .and_then(|id| channel.world.session_of(id))
                        .is_some_and(|session| session.socket_id == socket_id)
                    {
                        channel.save_character(socket_id, "periodic save");
                        channel.save_skill_reuse(socket_id);
                        channel.save_abnormals(socket_id);
                    }
                }
            }
        };
        let body = match result {
            Ok(Ok(Some(mut body))) => {
                if let Some(crypt) = crypt.as_mut() {
                    crypt.decrypt(&mut body);
                }
                body
            }
            Ok(Ok(None)) => return (account_id, character_id),
            Ok(Err(e)) => {
                log::debug!("{peer}: {e}");
                return (account_id, character_id);
            }
            Err(_) => {
                log::debug!("{peer}: idle for {}s", timeout.as_secs());
                return (account_id, character_id);
            }
        };

        if crypt.is_none() {
            let seed = match handshake(&body, mailbox, key_packet_tail) {
                Ok(seed) => seed,
                Err(e) => {
                    log::debug!("{peer}: {e}");
                    return (account_id, character_id);
                }
            };
            let Some(seed) = seed else {
                return (account_id, character_id);
            };
            crypt = Some(GameCrypt::from_seed(seed));
            continue;
        }

        if channel.world.take_char_list_delivery(socket_id) {
            last_opcode = game::C_AUTH_LOGIN;
        }
        let opcode = match body.first() {
            Some(opcode) => *opcode,
            None => return (account_id, character_id),
        };
        if channel.world.awaiting_appearance(socket_id)
            && !matches!(
                opcode,
                game::C_APPEARING | game::C_LOGOUT | game::C_REQUEST_RESTART
            )
        {
            continue;
        }
        match opcode {
            game::C_APPEARING => channel.appear_after_teleport(socket_id),
            game::C_AUTH_LOGIN if account_id.is_none() => {
                match login(&body, socket_id, mailbox, channel) {
                    Ok(id) => {
                        log::info!("{peer}: socket {socket_id} is account {id}");
                        account_id = Some(id);
                    }
                    Err(e) => {
                        log::info!("{peer}: login refused: {e}");
                        let _ = mailbox.send(Outbound::Packet(vec![LOGIN_REJECTED]));
                        return (account_id, character_id);
                    }
                }
            }
            game::C_REQUEST_RESTART => {
                if let (Some(account), Some(character)) = (account_id, character_id) {
                    match channel.return_to_character_selection(socket_id, account, character) {
                        RestartOutcome::InWorld => {}
                        RestartOutcome::Selection => {
                            character_id = None;
                            character_save = None;
                            creature_ticks = None;
                        }
                        RestartOutcome::Close => return (account_id, None),
                    }
                }
            }
            game::C_LOGOUT => {
                if channel.world.selected_char_id(socket_id).is_none() {
                    return (account_id, character_id);
                }
                if channel.world.in_recent_combat(socket_id) {
                    let _ = mailbox.send(Outbound::Packet(game::system_message(
                        game::SYS_CANNOT_LOG_OUT_DURING_COMBAT,
                        0,
                    )));
                } else {
                    let _ = mailbox.send(Outbound::Packet(vec![game::S_LOGOUT_OK]));
                    return (account_id, character_id);
                }
            }
            game::C_CHARACTER_DELETE if account_id.is_some() => {
                match game::read_character_slot(&body, game::C_CHARACTER_DELETE) {
                    Ok(slot) => delete_character(slot, socket_id, channel),
                    Err(e) => log::warn!("{peer}: malformed delete request: {e}"),
                }
            }
            0x23 => channel.legacy_create_pledge(socket_id, &body),
            0x26 | 0x27 => channel.handle_pledge_departure(socket_id, &body),
            0x24 | 0x25 => channel.handle_pledge_invitation(socket_id, &body),
            aden_proto::pledge::REQUEST_INFO => channel.show_pledge_info(socket_id, &body),
            aden_proto::pledge::MANAGE_POWER => channel.manage_pledge_power(socket_id, &body),
            game::C_MAKE_MACRO | game::C_DELETE_MACRO => {
                let Some(char_id) = channel.world.selected_char_id(socket_id) else {
                    return (account_id, character_id);
                };
                if let Ok(action) = aden_proto::macros::MacroAction::from_client(&body) {
                    channel.request_macro(char_id, socket_id, &action);
                }
            }
            game::C_SHORT_CUT_USE => log::warn!("{peer}: unused shortcut use request"),
            game::C_SHORT_CUT_REGISTER | game::C_SHORT_CUT_DELETE => {
                use aden_proto::cached::ShortcutRecord;
                use aden_proto::generated::client_to_server as packets;
                if channel.world.selected_char_id(socket_id).is_none() {
                    return (account_id, character_id);
                }
                if body[0] == game::C_SHORT_CUT_REGISTER {
                    if let Ok(request) = packets::read_short_cut_register_packet(&body)
                        && (1..=5).contains(&request.field_1)
                    {
                        let id = if request.field_1 == game::SHORTCUT_ITEM {
                            let Some(id) = channel.world.item_db_id(socket_id, request.field_3)
                            else {
                                continue;
                            };
                            id
                        } else {
                            request.field_3
                        };
                        channel.edit_shortcut(
                            socket_id,
                            ShortcutRecord {
                                kind: request.field_1,
                                slot: request.field_2,
                                id,
                                category: request.field_4.wrapping_sub(1),
                            },
                        );
                    }
                } else if let Ok(request) = packets::read_short_cut_delete_packet(&body) {
                    channel.edit_shortcut(
                        socket_id,
                        ShortcutRecord {
                            slot: request.field_1,
                            ..Default::default()
                        },
                    );
                }
            }
            game::C_ACTION if account_id.is_some() => match game::read_action(&body) {
                Ok(action) => {
                    log::info!("{peer}: action on object {}", action.object_id);
                    // Clicar num item no chao chega como Action com o id do item, nao
                    // como GetItem: era por isso que o pickup nao acontecia.
                    if channel.world.ground_item(action.object_id).is_some() {
                        channel.pick_up(socket_id, action.object_id);
                        continue;
                    }
                    let already = channel.world.target_of(socket_id) == action.object_id;
                    let attackable = channel
                        .world
                        .npc(action.object_id)
                        .and_then(|n| {
                            channel
                                .creation
                                .npcs
                                .get(&n.name)
                                .map(|t| t.can_be_attacked)
                        })
                        .unwrap_or(false);
                    if already && attackable {
                        channel.start_attack(socket_id, action.object_id);
                    } else if already {
                        channel.talk(socket_id, action.object_id);
                    } else {
                        channel.target(socket_id, action.object_id);
                    }
                }
                Err(e) => log::warn!("{peer}: malformed action: {e}"),
            },
            game::C_REQUEST_LINK_HTML if account_id.is_some() => {
                match game::read_wide_string_request(&body, game::C_REQUEST_LINK_HTML) {
                    Ok(page) => {
                        log::info!("{peer}: link html {page:?}");
                        channel.follow_html_link(socket_id, &page);
                    }
                    Err(e) => log::warn!("{peer}: malformed link html: {e}"),
                }
            }
            0x22 if character_id.is_some() => channel.board_write(socket_id, &body),
            game::C_REQUEST_BYPASS_TO_SERVER if account_id.is_some() => {
                match game::read_wide_string_request(&body, game::C_REQUEST_BYPASS_TO_SERVER) {
                    Ok(raw) => {
                        channel.bypass(socket_id, &raw);
                    }
                    Err(e) => log::warn!("{peer}: malformed bypass: {e}"),
                }
            }
            game::C_ATTACK if account_id.is_some() => match game::read_attack_request(&body) {
                Ok(action) => {
                    log::info!("{peer}: attack on object {}", action.object_id);
                    channel.start_attack(socket_id, action.object_id);
                }
                Err(e) => log::warn!("{peer}: malformed attack: {e}"),
            },
            game::C_REQUEST_MAGIC_SKILL_USE if account_id.is_some() => {
                match game::read_magic_skill_use(&body) {
                    Ok(request) => {
                        log::info!(
                            "{peer}: usa skill {} (ctrl {} shift {})",
                            request.skill_id,
                            request.ctrl,
                            request.shift
                        );
                        channel.cast(socket_id, request.skill_id);
                    }
                    Err(e) => log::warn!("{peer}: malformed magic skill use: {e}"),
                }
            }
            0x5e..=0x61 | 0xa0 | 0xcb | 0xcc if character_id.is_some() => {
                channel.friend_request(socket_id, &body)
            }
            0x29..=0x2d if character_id.is_some() => {
                channel.party_request(socket_id, &body);
            }
            0xd0 if character_id.is_some() && matches!(body.get(1..3), Some([13..=15, 0])) => {
                channel.command_request(socket_id, &body)
            }
            0xaa if character_id.is_some() => channel.command_request(socket_id, &body),
            0x6f..=0x71 if character_id.is_some() => channel.room_request(socket_id, &body),
            0xd0 if character_id.is_some() && matches!(body.get(1..3), Some([1..=3, 0])) => {
                channel.room_request(socket_id, &body)
            }
            0xd0 if character_id.is_some() && body.get(1..3) == Some(&[4, 0]) => {
                channel.party_request(socket_id, &body);
            }
            game::C_SOCIAL_ACTION | game::C_START_ROTATING | game::C_FINISH_ROTATING
                if character_id.is_some() =>
            {
                channel.character_animation(socket_id, &body);
            }
            game::C_REQUEST_TARGET_CANCEL if character_id.is_some() => {
                if let Ok(request) =
                    aden_proto::generated::client_to_server::read_sek_costume(&body)
                {
                    channel.cancel_target(socket_id, request.field_1 != 0);
                }
            }
            game::C_CHANGE_MOVE_TYPE => {
                let Ok(request) =
                    aden_proto::generated::client_to_server::read_change_move_type_packet(&body)
                else {
                    continue;
                };
                if channel.world.selected_char_id(socket_id).is_none() {
                    return (account_id, character_id);
                }
                if let Some(mode) = aden_game::movement::MoveType::from_request(request.field_1) {
                    channel.change_move_type(socket_id, mode);
                } else {
                    log::warn!(
                        "socket {socket_id}: invalid movement type {}",
                        request.field_1
                    );
                }
            }
            game::C_CHANGE_WAIT_TYPE => {
                let Ok(request) =
                    aden_proto::generated::client_to_server::read_change_stop_type_packet(&body)
                else {
                    continue;
                };
                if channel.world.selected_char_id(socket_id).is_none() {
                    return (account_id, character_id);
                }
                if let Some(posture) = aden_game::movement::Posture::from_request(request.field_1) {
                    channel.change_posture(socket_id, posture);
                }
            }
            game::C_REQUEST_ACTION_USE => {
                let Ok(request) = aden_proto::generated::client_to_server::read_icon_action(&body)
                else {
                    continue;
                };
                let Some(mode) = channel.world.move_type_of(socket_id) else {
                    return (account_id, character_id);
                };
                match request.field_1 {
                    0 => {
                        if let Some(posture) = channel.world.posture_of(socket_id) {
                            channel.change_posture(socket_id, posture.toggled());
                        }
                    }
                    1 => channel.change_move_type(socket_id, mode.toggled()),
                    action => log::debug!("socket {socket_id}: unhandled action {action}"),
                }
            }
            game::C_QUEST_DESTROY if character_id.is_some() => {
                if let Ok(request) =
                    aden_proto::generated::client_to_server::read_destroy_quest(&body)
                {
                    channel.destroy_quest(socket_id, request.field_1);
                }
            }
            game::C_QUEST_LIST if character_id.is_some() => channel.send_quest_list(socket_id),
            game::C_RESTART_POINT => {
                let Ok(point) = game::read_character_slot(&body, game::C_RESTART_POINT) else {
                    continue;
                };
                if channel.world.selected_char_id(socket_id).is_none() {
                    return (account_id, character_id);
                }
                if !matches!(point, 1..=3) {
                    channel.restart_in_village(socket_id);
                }
            }
            game::C_VALIDATE_POSITION if account_id.is_some() => {
                if channel
                    .world
                    .vitals_of(socket_id)
                    .is_some_and(|vitals| !vitals.alive())
                {
                    continue;
                }
                match game::read_validate_position(&body) {
                    Ok(p) => {
                        channel.set_position(socket_id, [p.x, p.y, p.z], p.heading);
                        channel.send_npcs_around(
                            socket_id,
                            p.x,
                            p.y,
                            crate::authlink::NPC_VIEW_RANGE,
                        );
                        if let Some(char_id) = channel.world.player_object_id(socket_id) {
                            let _ = mailbox.send(Outbound::Packet(game::validate_location(
                                char_id, p.x, p.y, p.z, p.heading,
                            )));
                        }
                    }
                    Err(e) => log::warn!("{peer}: malformed position: {e}"),
                }
            }
            game::C_MOVE_BACKWARD_TO_LOCATION if account_id.is_some() => {
                if channel
                    .world
                    .vitals_of(socket_id)
                    .is_some_and(|vitals| !vitals.alive())
                {
                    continue;
                }
                match game::read_move_request(&body) {
                    Ok(m) => {
                        if channel.world.posture_of(socket_id)
                            == Some(aden_game::movement::Posture::Sitting)
                        {
                            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                            continue;
                        }
                        channel.stop_attack(socket_id);
                        let origin = [m.from_x, m.from_y, m.from_z];
                        let destination = [m.to_x, m.to_y, m.to_z];
                        channel.set_position(socket_id, origin, 0);
                        let distance = origin
                            .iter()
                            .zip(destination)
                            .map(|(&a, b)| (f64::from(b) - f64::from(a)).powi(2))
                            .sum::<f64>()
                            .sqrt();
                        if let Ok(duration) =
                            Duration::try_from_secs_f64(distance / channel.speed_of(socket_id))
                        {
                            channel.world.set_motion(socket_id, destination, duration);
                        }
                        if let Some(char_id) = channel.world.player_object_id(socket_id) {
                            channel.send_player_action(
                                socket_id,
                                game::move_to_location(
                                    char_id,
                                    [m.to_x, m.to_y, m.to_z],
                                    [m.from_x, m.from_y, m.from_z],
                                ),
                            );
                        }
                    }
                    Err(e) => log::warn!("{peer}: malformed move: {e}"),
                }
            }
            game::C_EQUIP_ITEM if account_id.is_some() => {
                if let Ok(request) =
                    aden_proto::generated::client_to_server::read_equip_item_packet(&body)
                {
                    let Some(db_id) = channel.world.item_db_id(socket_id, request.field_1) else {
                        continue;
                    };
                    channel.change_equipment(
                        socket_id,
                        crate::equipment::Request::Equip {
                            object_id: db_id,
                            slot: request.field_2,
                        },
                    );
                }
            }
            game::C_USE_ITEM if account_id.is_some() => match game::read_use_item_request(&body) {
                Ok(object_id) => channel.request_use_item(socket_id, object_id),
                Err(e) => log::warn!("{peer}: malformed use item: {e}"),
            },
            game::C_REQUEST_ITEM_LIST if account_id.is_some() => {
                channel.answer_item_list(socket_id);
            }
            aden_proto::shop::BUY_FROM_NPC | aden_proto::shop::SELL_TO_NPC
                if account_id.is_some() =>
            {
                if let Err(error) = channel.shop_order(socket_id, &body)
                    && let Some(mailbox) = channel.world.mailbox_of(socket_id)
                {
                    let _ = mailbox.send(Outbound::Packet(error.packet()));
                }
            }
            0x15..=0x17 | 0x44 if account_id.is_some() => channel.handle_trade(socket_id, &body),
            0x31 | 0x32 if account_id.is_some() => channel.warehouse_order(socket_id, &body),
            0x59 if account_id.is_some() => {
                if let Ok(request) =
                    aden_proto::generated::client_to_server::read_destroy_item(&body)
                {
                    channel.destroy_item(socket_id, request.field_1, request.field_2);
                }
            }
            0x6b if account_id.is_some() => {
                if let Ok(r) =
                    aden_proto::generated::client_to_server::read_acquire_skill_info(&body)
                {
                    channel.select_trainer_skill(socket_id, r.field_1, r.field_2, r.field_3);
                }
            }
            0x6c if account_id.is_some() => {
                if let Ok(r) =
                    aden_proto::generated::client_to_server::read_request_acquire_skill(&body)
                {
                    channel
                        .learn_trainer_skill(socket_id, r.field_1, r.field_2, r.field_3)
                        .await;
                }
            }
            game::C_REQUEST_SKILL_LIST if account_id.is_some() => {
                channel.answer_skill_list(socket_id);
            }
            game::C_REQUEST_UNEQUIP_ITEM if account_id.is_some() => {
                match game::read_unequip(&body) {
                    Ok(slot_mask) => channel
                        .change_equipment(socket_id, crate::equipment::Request::Remove(slot_mask)),
                    Err(e) => log::warn!("{peer}: malformed unequip: {e}"),
                }
            }
            game::C_GET_ITEM if account_id.is_some() => match game::read_get_item(&body) {
                Ok(object_id) => channel.pick_up(socket_id, object_id),
                Err(e) => log::warn!("{peer}: malformed get item: {e}"),
            },
            game::C_SAY2 if account_id.is_some() => match game::read_say(&body) {
                Ok(said) => channel.say(socket_id, &said),
                Err(e) => log::warn!("{peer}: malformed say: {e}"),
            },
            game::C_REPLY_GAME_GUARD if account_id.is_some() => {
                log::info!("{peer}: game guard reply accepted");
            }
            game::C_MAGIC_SKILL_LIST if account_id.is_some() => {
                log::debug!("{peer}: magic skill list");
            }
            game::C_REMAIN_COOL_TIME if account_id.is_some() => {
                channel.send_cool_time(socket_id);
            }
            game::C_ENTER_WORLD if account_id.is_some() && character_id.is_none() => {
                match game::read_enter_world(&body) {
                    Ok(tokens) => {
                        let Some(char_id) = channel.world.selected_char_id(socket_id) else {
                            log::warn!("socket {socket_id} entered the world without a character");
                            continue;
                        };
                        log::info!(
                            "socket {socket_id} enters the world as character {char_id}, tokens {tokens:?}"
                        );
                        if !channel
                            .load_initial_inventory(char_id, socket_id, timeout)
                            .await
                        {
                            log::warn!(
                                "socket {socket_id} could not load inventory for character {char_id}"
                            );
                            return (account_id, character_id);
                        }
                        channel.seed_vitals(socket_id);
                        channel.send_user_info(socket_id);
                        channel.send_enter_world_tail(socket_id);
                        channel.publish_initial_inventory(socket_id, char_id);
                        if character_id.is_none() {
                            channel.begin_character_visit(socket_id, char_id, peer.ip());
                            character_id = Some(char_id);
                            let jitter =
                                Duration::from_millis(rand::random_range(1..=CREATURE_TICK_MS));
                            character_save = Some(creature_timer(CHARACTER_SAVE_PERIOD, jitter));
                            pulse = 0;
                            creature_ticks = Some(creature_timer(
                                Duration::from_millis(CREATURE_TICK_MS),
                                jitter,
                            ));
                        }
                    }
                    Err(e) => log::warn!("{peer}: malformed enter world: {e}"),
                }
            }
            game::C_CHARACTER_SELECTED if account_id.is_some() => {
                if !SELECT_ALLOWED_AFTER.contains(&last_opcode) {
                    log::info!(
                        "{peer}: Try hack ? select out of sequence, last use packet [{last_opcode:#04x}]"
                    );
                } else {
                    select_character(&body, socket_id, mailbox, channel);
                }
            }
            game::C_CHARACTER_CREATE if account_id.is_some() => {
                if !CREATE_ALLOWED_AFTER.contains(&last_opcode) {
                    log::info!(
                        "{peer}: create out of sequence, last use packet [{last_opcode:#04x}]"
                    );
                } else {
                    create_character(&body, socket_id, mailbox, channel);
                }
            }
            game::C_NEW_CHARACTER if account_id.is_some() => {
                let templates = &channel.creation.templates;
                let body = if templates.is_empty() {
                    game::new_character_fail()
                } else {
                    game::new_character_templates(templates)
                };
                log::info!("{peer}: {} character template(s)", templates.len());
                let _ = mailbox.send(Outbound::Packet(body));
            }
            game::C_CHARACTER_RESTORE if account_id.is_some() => {
                match game::read_character_slot(&body, game::C_CHARACTER_RESTORE) {
                    Ok(slot) => restore_character(slot, socket_id, channel),
                    Err(e) => log::warn!("{peer}: malformed restore request: {e}"),
                }
            }
            other => log::info!(
                "{peer}: client opcode {other:#04x} ignored, {} byte(s): {:02x?}",
                body.len(),
                &body[..body.len().min(96)]
            ),
        }
        last_opcode = opcode;
    }
}

fn creature_timer(period: Duration, jitter: Duration) -> Interval {
    let mut timer = tokio::time::interval_at(Instant::now() + period + jitter, period);
    timer.set_missed_tick_behavior(MissedTickBehavior::Delay);
    timer
}

async fn wait_for_tick(timer: &mut Option<Interval>) {
    match timer {
        Some(timer) => {
            timer.tick().await;
        }
        None => std::future::pending().await,
    }
}

pub const SELECT_ALLOWED_AFTER: [u8; 3] = [
    game::C_AUTH_LOGIN,
    game::C_CHARACTER_CREATE,
    game::C_NEW_CHARACTER,
];

fn select_character(
    body: &[u8],
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
) {
    let request = match game::read_character_selected(body) {
        Ok(request) => request,
        Err(e) => return log::warn!("socket {socket_id}: malformed select request: {e}"),
    };
    if request.slot < 0 || request.slot as usize >= MAX_CHARACTERS {
        return log::info!("Try hack ? char index[{}]", request.slot);
    }
    let Some(char_id) = channel.world.char_id_at(socket_id, request.slot) else {
        return log::info!("socket {socket_id} selected empty slot {}", request.slot);
    };
    if char_id <= 0 {
        return log::info!("Try hack ? char_db[{char_id}]");
    }
    let Some(account_id) = channel.world.account_of(socket_id) else {
        return log::warn!("socket {socket_id} has no account bound");
    };
    log::info!(
        "account {account_id} selected character {char_id} (slot {})",
        request.slot
    );
    channel.request_load_selected_char(char_id, socket_id, &request);
    let _ = mailbox.send(Outbound::Packet(game::selected_ack(false)));
}

pub const CREATE_ALLOWED_AFTER: [u8; 3] = [
    game::C_AUTH_LOGIN,
    game::C_CHARACTER_CREATE,
    game::C_NEW_CHARACTER,
];

fn refuse_create(
    reason: i32,
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
    refresh: bool,
) {
    let _ = mailbox.send(Outbound::Packet(game::char_create_fail(reason)));
    if refresh && let Some(account_id) = channel.world.account_of(socket_id) {
        channel.request_char_list(account_id, socket_id);
    }
}

fn create_character(
    body: &[u8],
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
) {
    if channel.world.char_count(socket_id) >= MAX_CHARACTERS {
        log::info!("socket {socket_id} already has {MAX_CHARACTERS} characters");
        return refuse_create(
            game::CREATE_FAIL_TOO_MANY,
            socket_id,
            mailbox,
            channel,
            true,
        );
    }
    let request = match game::read_character_create(body) {
        Ok(request) => request,
        Err(e) => return log::warn!("socket {socket_id}: malformed create request: {e}"),
    };
    if request.sex != 0 && request.sex != 1 {
        log::info!("socket {socket_id} asked for sex {}", request.sex);
        return refuse_create(game::CREATE_FAIL_INVALID, socket_id, mailbox, channel, true);
    }
    if request.race > game::MAX_RACE {
        log::info!("socket {socket_id} asked for race {}", request.race);
        return refuse_create(game::CREATE_FAIL_INVALID, socket_id, mailbox, channel, true);
    }
    if !game::check_character_name(&request.name, channel.name_charset_code) {
        log::info!("Uncreatable name. [{}]", request.name);
        let _ = mailbox.send(Outbound::Packet(game::char_create_fail(
            game::CREATE_FAIL_NAME,
        )));
        return;
    }
    let Some(class) = channel.creation.of_class(request.class_id) else {
        log::info!("socket {socket_id} asked for class {}", request.class_id);
        return refuse_create(game::CREATE_FAIL_INVALID, socket_id, mailbox, channel, true);
    };
    let Some(account_id) = channel.world.account_of(socket_id) else {
        return log::warn!("socket {socket_id} has no account bound");
    };
    let Some(pending) = channel.world.pending(account_id) else {
        return log::warn!("account {account_id} has no pending session");
    };
    let account_name = String::from_utf8_lossy(&pending.account.account_name).into_owned();
    let at = class.start_point();
    let new = aden_proto::cached::NewCharacter {
        char_name: &request.name,
        account_name: &account_name,
        account_id,
        sex: request.sex,
        race: request.race,
        class_id: request.class_id,
        world: aden_proto::cached::NEW_CHARACTER_WORLD,
        x: at.x,
        y: at.y,
        z: at.z,
        hp: class.hp,
        mp: class.mp,
        face: game::clamp_appearance(request.face),
        hair_shape: game::clamp_appearance(request.hair_shape),
        hair_color: game::clamp_appearance(request.hair_color),
        socket_id,
    };
    log::info!(
        "socket {socket_id} creates {:?}: race {}, sex {}, class {}, at ({}, {}, {}), hp {:.2}, mp {:.2}",
        new.char_name,
        new.race,
        new.sex,
        new.class_id,
        new.x,
        new.y,
        new.z,
        new.hp,
        new.mp
    );
    channel.request_create_char(&new);
}

fn delete_character(slot: i32, socket_id: i32, channel: &Arc<Channel>) {
    let Some(char_id) = channel.world.char_id_at(socket_id, slot) else {
        log::info!("socket {socket_id} asked to delete slot {slot}, which does not exist");
        if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
            let _ = mailbox.send(Outbound::Packet(game::char_delete_fail(1)));
        }
        return;
    };
    let Some(account_id) = channel.world.account_of(socket_id) else {
        return log::warn!("socket {socket_id} has no account bound");
    };
    log::info!("account {account_id} wants to delete character {char_id} (slot {slot})");
    channel.request_delete_char(account_id, char_id, socket_id);
}

fn restore_character(slot: i32, socket_id: i32, channel: &Arc<Channel>) {
    let Some(char_id) = channel.world.char_id_at(socket_id, slot) else {
        return log::info!("socket {socket_id} asked to restore slot {slot}, which does not exist");
    };
    log::info!("socket {socket_id} wants to restore character {char_id} (slot {slot})");
    channel.request_restore_char(char_id);
}

fn handshake(
    body: &[u8],
    mailbox: &mpsc::UnboundedSender<Outbound>,
    key_packet_tail: i32,
) -> Result<Option<u32>, ClientError> {
    let request = game::read_protocol_version(body)?;
    let version_ok = request.version == game::PROTOCOL_VERSION;
    let seed = game::seed_from(rand::random());
    let _ = mailbox.send(Outbound::Packet(game::key_packet(
        version_ok,
        seed,
        key_packet_tail,
    )));
    let _ = mailbox.send(Outbound::EnableCrypt(seed));
    if !version_ok {
        log::info!(
            "protocol {} refused, this server speaks {}",
            request.version,
            game::PROTOCOL_VERSION
        );
        let _ = mailbox.send(Outbound::Close);
        return Ok(None);
    }
    Ok(Some(seed))
}

fn login(
    body: &[u8],
    socket_id: i32,
    mailbox: &mpsc::UnboundedSender<Outbound>,
    channel: &Arc<Channel>,
) -> Result<i32, ClientError> {
    let request = game::read_auth_login(body)?;
    let pending = channel
        .world
        .pending(request.account_id)
        .ok_or(ClientError::Phase)?;
    if pending.one_time_key != request.one_time_key {
        return Err(ClientError::Phase);
    }
    let session = Session {
        socket_id,
        account_id: request.account_id,
        mailbox: mailbox.clone(),
    };
    if let Some(previous) = channel.world.bind_account(session) {
        log::info!(
            "account {} was on socket {}, kicking it",
            previous.account_id,
            previous.socket_id
        );
        let _ = previous
            .mailbox
            .send(Outbound::Packet(game::kick_dual_login()));
        let _ = previous.mailbox.send(Outbound::Close);
    }
    channel
        .world
        .remember_account(socket_id, request.account_id);
    if !channel.request_char_list(request.account_id, socket_id) {
        return Err(ClientError::Phase);
    }
    channel.play_game(request.account_id, request.session1, request.session2);
    Ok(request.account_id)
}

async fn read_frame(reader: &mut OwnedReadHalf) -> Result<Option<Vec<u8>>, ClientError> {
    let mut header = [0u8; frame::HEADER];
    match reader.read_exact(&mut header).await {
        Ok(_) => {}
        Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(None),
        Err(e) => return Err(e.into()),
    }
    let len = frame::body_len(header)?;
    let mut body = vec![0u8; len];
    reader.read_exact(&mut body).await?;
    Ok(Some(body))
}

#[cfg(test)]
mod tests {
    use super::*;

    #[tokio::test(start_paused = true)]
    async fn periodic_save_waits_for_the_first_commit_and_then_repeats() {
        let entered = Instant::now();
        let mut timer = Some(creature_timer(
            CHARACTER_SAVE_PERIOD,
            Duration::from_millis(1),
        ));

        wait_for_tick(&mut timer).await;
        let first = Instant::now();
        assert!(first - entered > CHARACTER_SAVE_PERIOD);
        assert!(first - entered <= CHARACTER_SAVE_PERIOD + Duration::from_millis(CREATURE_TICK_MS));

        wait_for_tick(&mut timer).await;
        assert_eq!(Instant::now() - first, CHARACTER_SAVE_PERIOD);
    }

    #[tokio::test(start_paused = true)]
    async fn no_periodic_save_is_due_before_entering_world() {
        let mut timer = None;
        assert!(
            tokio::time::timeout(CHARACTER_SAVE_PERIOD, wait_for_tick(&mut timer))
                .await
                .is_err()
        );
    }
}
