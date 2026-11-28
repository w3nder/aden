use crate::authlink::Channel;
use aden_proto::friends;
use aden_proto::gs::{Field, Fields, assemble};
use aden_proto::wire::Writer;
use std::collections::BTreeMap;

fn parse_templates(template: &str) -> Option<(String, BTreeMap<u32, String>)> {
    let mut body = template.to_owned();
    let mut fragments = BTreeMap::new();
    while let Some(start) = body.find("<!--TEMPLET") {
        let digits = start + "<!--TEMPLET".len();
        let end_digits = digits
            + body[digits..]
                .bytes()
                .take_while(u8::is_ascii_digit)
                .count();
        let id = body[digits..end_digits].parse::<u32>().ok()?;
        let stop = end_digits + body[end_digits..].find("TEMPLET-->")?;
        fragments.insert(id, body[end_digits..stop].to_owned());
        body.replace_range(start..stop + "TEMPLET-->".len(), "");
    }
    Some((body.replace("<?MULTI_1?>", ""), fragments))
}

fn block_page(template: &str, rows: &BTreeMap<i32, String>, confirm: bool) -> Option<String> {
    let (body, fragments) = parse_templates(template)?;
    let row = fragments.get(&2)?;
    let mut list = String::new();
    for (id, name) in rows {
        list.push_str(
            &row.replace("<?block_id?>", &id.to_string())
                .replace("<?block_name?>", name),
        );
    }
    let confirm = if confirm {
        fragments.get(&3)?.as_str()
    } else {
        ""
    };
    Some(
        body.replace("<?block_list?>", &list)
            .replace("<?delete_all_msg?>", confirm),
    )
}

fn selected_ids(ids: &[i32]) -> String {
    use std::fmt::Write;
    let mut result = String::new();
    for id in ids {
        let _ = write!(result, "{id}_");
    }
    result
}

fn selected_args(args: &str) -> Option<Vec<i32>> {
    let mut fields = args.split('_');
    let count = fields.next()?.parse::<usize>().ok()?;
    (0..count.min(5))
        .map(|_| fields.next()?.parse::<i32>().ok())
        .collect()
}

fn selection_link(ids: &[i32]) -> String {
    format!("bypass _friendlist_{}_{}", ids.len(), selected_ids(ids))
}

fn friend_page(
    template: &str,
    friends: &BTreeMap<i32, (String, bool)>,
    selected: &[i32],
    confirm: bool,
) -> Option<String> {
    let (body, fragments) = parse_templates(template)?;
    let friend_template = fragments.get(&2)?;
    let selected_template = fragments.get(&3)?;
    let mut friend_list = String::new();
    for (id, (name, online)) in friends {
        let mut ids = selected.to_vec();
        if !ids.contains(id) {
            if ids.len() >= 5 {
                ids.remove(0);
            }
            ids.push(*id);
        }
        friend_list.push_str(
            &friend_template
                .replace("<?action?>", &selection_link(&ids))
                .replace("<?friend_name?>", name)
                .replace("<?on_off?>", if *online { "on" } else { "off" }),
        );
    }
    let mut selected_list = String::new();
    for (i, id) in selected.iter().enumerate() {
        let mut ids = selected.to_vec();
        ids.remove(i);
        let name = friends.get(id).map_or("", |f| f.0.as_str());
        selected_list.push_str(
            &selected_template
                .replace("<?action?>", &selection_link(&ids))
                .replace("<?friend_name?>", name),
        );
    }
    let confirm = if confirm {
        fragments.get(&4)?.as_str()
    } else {
        ""
    };
    Some(
        body.replace("<?friend_list?>", &friend_list)
            .replace("<?selected_friend_list?>", &selected_list)
            .replace("<?friend_id_count?>", &selected.len().to_string())
            .replace("<?friend_id_list?>", &selected_ids(selected))
            .replace("<?delete_all_msg?>", confirm),
    )
}

fn pages(html: &str) -> Vec<Vec<u8>> {
    let content: Vec<u16> = html.encode_utf16().collect();
    if content.len() > 3 * 3700 {
        return Vec::new();
    }
    let mut chunks = content.chunks(3700);
    ["101\u{8}", "102\u{8}", "103\u{8}"]
        .into_iter()
        .map(|prefix| {
            let mut w = Writer::new();
            w.write_c(0x6e);
            w.write_c(1);
            for tab in [
                "bypass _bbshome",
                "bypass _bbsgetfav",
                "bypass _bbsloc",
                "bypass _bbsclan",
                "bypass _bbsmemo",
                "bypass _maillist_0_1_0_",
                "bypass _friendlist_0_",
                "",
            ] {
                w.write_s(tab);
            }
            for unit in prefix
                .encode_utf16()
                .chain(chunks.next().unwrap_or_default().iter().copied())
            {
                w.write_h(unit);
            }
            w.write_h(0);
            w.into_bytes()
        })
        .collect()
}

impl Channel {
    fn show_friend_board(&self, actor: i32, selected: &[i32], confirm: bool) {
        let Some(template) = self.creation.html("bbs_friend_list.htm") else {
            return;
        };
        let Some(page) = friend_page(&template, &self.board_friends(actor), selected, confirm)
        else {
            return;
        };
        for packet in pages(&page) {
            self.party_send(actor, packet);
        }
    }

    pub(crate) fn show_block_board(&self, actor: i32, confirm: bool) {
        let Some(template) = self.creation.html("bbs_block_list.htm") else {
            return;
        };
        let Some(page) = block_page(&template, &self.block_rows(actor), confirm) else {
            return;
        };
        for packet in pages(&page) {
            self.party_send(actor, packet);
        }
    }

    pub(crate) fn board_bypass(&self, socket: i32, command: &str) -> bool {
        let Some(actor) = self.world.player_object_id(socket) else {
            return false;
        };
        if let Some(args) = command.strip_prefix("_friendlist_") {
            if let Some(selected) = selected_args(args) {
                self.show_friend_board(actor, &selected, false);
            }
            return true;
        }
        if let Some(args) = command.strip_prefix("_frienddelete_") {
            if let Some(selected) = selected_args(args) {
                self.board_remove_friends(socket, actor, &selected);
            }
            return true;
        }
        match command {
            "_frienddeleteallconfirm_" => self.show_friend_board(actor, &[], true),
            "_frienddeleteall_" => {
                let ids: Vec<_> = self.board_friends(actor).keys().copied().collect();
                self.board_remove_friends(socket, actor, &ids);
            }
            "_friendblocklist_" | "_friendblockdeleteallconfirm_" => {
                self.show_block_board(actor, command == "_friendblockdeleteallconfirm_");
            }
            "_friendblockdeleteall_" => {
                let Some(dbid) = self.world.selected_char_id(socket) else {
                    return false;
                };
                let rows: Vec<_> = self.block_rows(actor).into_iter().collect();
                if rows.is_empty() {
                    self.show_block_board(actor, false);
                } else {
                    self.cached.send(friends::remove_blocks(dbid, actor, &rows));
                }
            }
            _ => {
                let Some(id) = command
                    .strip_prefix("_friendblockdelete_")
                    .and_then(|n| n.parse::<i32>().ok())
                else {
                    return false;
                };
                let Some(dbid) = self.world.selected_char_id(socket) else {
                    return false;
                };
                if let Some(name) = self.remove_board_block(actor, id) {
                    self.cached
                        .send(friends::edit_block(dbid, actor, &name, false, false));
                }
                self.show_block_board(actor, false);
            }
        }
        true
    }

    fn board_remove_friends(&self, socket: i32, actor: i32, ids: &[i32]) {
        let Some(dbid) = self.world.selected_char_id(socket) else {
            return;
        };
        if ids.is_empty() {
            self.show_friend_board(actor, &[], false);
        } else {
            self.cached.send(friends::remove_friends(dbid, actor, ids));
        }
    }

    pub(crate) fn board_friends_removed(&self, body: &[u8]) {
        let mut f = Fields::after_opcode(body);
        if f.h().ok() != Some(0x11) {
            return;
        }
        let (Ok(actor), Ok(succeeded), Ok(failed)) =
            (f.d(), friends::read_ids(&mut f), friends::read_ids(&mut f))
        else {
            return;
        };
        if self.world.socket_by_player_object_id(actor).is_none() {
            return;
        }
        for id in succeeded {
            self.friend_broken(actor, id, true);
        }
        if !failed.is_empty() {
            self.party_send(actor, aden_proto::game::system_message_with(480, &[]));
        }
        self.show_friend_board(actor, &[], false);
    }

    pub(crate) fn board_blocks_removed(&self, body: &[u8]) {
        use aden_proto::game::{self, SysParam};
        let mut f = Fields::after_opcode(body);
        if f.h().ok() != Some(0x12) {
            return;
        }
        let (Ok(actor), Ok(rows)) = (f.d(), friends::read_contacts(&mut f)) else {
            return;
        };
        if self.world.socket_by_player_object_id(actor).is_none() {
            return;
        }
        let mut failed = false;
        for (id, name) in rows {
            if id == 0 {
                failed = true;
            } else {
                self.remove_board_block(actor, id);
                self.party_send(
                    actor,
                    game::system_message_with(618, &[SysParam::Text(&name)]),
                );
            }
        }
        if failed {
            self.party_send(actor, game::system_message_with(616, &[]));
        }
        self.show_friend_board(actor, &[], false);
    }

    pub(crate) fn board_write(&self, socket: i32, body: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let mut f = Fields::after_opcode(body);
        let Ok(command) = f.wide() else { return };
        if command != "_friendblockadd_" {
            return;
        }
        let (Ok(_), Ok(_), Ok(name), Ok(_), Ok(_)) =
            (f.wide(), f.wide(), f.wide(), f.wide(), f.wide())
        else {
            return;
        };
        self.block_request(
            actor,
            &assemble(&[Field::C(0xa0), Field::D(100), Field::Wide(&name)]),
        );
    }
}
