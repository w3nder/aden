mod quest_codes;

use crate::text::Error;
use std::collections::HashMap;

pub const EVENT_BASE: i64 = 1 << 40;
pub const STRING_BASE: i64 = 1 << 41;
pub const PARAM_BASE: i64 = 1 << 42;

#[derive(Debug, Clone, PartialEq)]
pub enum Op {
    PushConst(i64),
    PushReal(f64),
    PushEvent(Option<String>),
    PushString(String),
    PushParameter(String),
    PushProperty(String),
    PushRegSp,
    Fetch,
    Assign,
    Assign4,
    Add,
    Sub,
    Mul,
    Div,
    Mod,
    Negate,
    Not,
    And,
    Or,
    BitAnd,
    BitOr,
    BitXor,
    AddString,
    Equal,
    NotEqual,
    Greater,
    GreaterEqual,
    Less,
    LessEqual,
    BranchFalse(String),
    BranchTrue(String),
    Jump(String),
    Call { id: i64, name: String },
    CallSuper,
    ShiftSp(i64),
    ExitHandler,
    Label(String),
    Unknown(String),
}

#[derive(Debug, Clone, Default)]
pub struct Handler {
    pub event: String,
    pub variables: Vec<String>,
    pub ops: Vec<Op>,
    pub labels: HashMap<String, usize>,
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct ShopGood {
    pub item_type: i32,
    pub markup: i32,
    pub restock_probability: f64,
    pub stock: i32,
}

#[derive(Debug, Clone, Default)]
pub struct Class {
    pub name: String,
    pub parent: String,
    pub string_params: HashMap<String, String>,
    pub int_params: HashMap<String, i64>,
    pub real_params: HashMap<String, f32>,
    pub shop_lists: HashMap<String, Vec<ShopGood>>,
    pub handlers: HashMap<String, Handler>,
}

#[derive(Debug, Clone, Default)]
pub struct Script {
    pub classes: HashMap<String, Class>,
    pub event_fields: HashMap<String, HashMap<i64, String>>,
}

fn quoted(text: &str) -> Option<&str> {
    let start = text.find('"')? + 1;
    let rest = &text[start..];
    let end = rest.find('"')?;
    Some(&rest[..end])
}

pub const DIALOGUE_EVENTS: [&str; 7] = [
    "TALKED",
    "TALK_SELECTED",
    "MENU_SELECTED",
    "QUEST_ACCEPTED",
    "CREATE_PLEDGE",
    "LEARN_SKILL_REQUESTED",
    "ONE_SKILL_SELECTED",
];

/// Os eventos que fazem o mob reagir. O ai.obj tem 63 eventos distintos em 5518
/// handlers; estes cinco sao os de combate e ciclo de vida: ATTACKED 570 handlers,
/// SEE_CREATURE 192, MY_DYING 1319, CLAN_ATTACKED 146 e CREATED 471.
pub const COMBAT_EVENTS: [&str; 5] = [
    "ATTACKED",
    "SEE_CREATURE",
    "CLAN_ATTACKED",
    "MY_DYING",
    "CREATED",
];

impl Script {
    pub fn parse(lines: impl Iterator<Item = String>) -> Result<Self, Error> {
        Self::parse_events(lines, None)
    }

    /// Guarda o bytecode so dos eventos pedidos. O ai.obj tem 4,41 milhoes de
    /// instrucoes: manter todas custa mais de 180 MiB, e o caminho de dialogo precisa de
    /// tres eventos. Os nomes de classe, heranca e parametros continuam inteiros.
    pub fn parse_events(
        lines: impl Iterator<Item = String>,
        keep: Option<&[&str]>,
    ) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut class: Option<Class> = None;
        let mut handler: Option<Handler> = None;
        let mut literals: HashMap<String, String> = HashMap::new();
        let mut in_variables = false;
        let mut wanted = true;
        let mut pending_event: Option<String> = None;

        let mut lines = lines;
        while let Some(raw) = lines.next() {
            let line = raw.trim_matches('\u{feff}').trim_end_matches('\r');
            let (code, comment) = match line.find("//") {
                Some(at) => (line[..at].trim(), line[at + 2..].trim()),
                None => (line.trim(), ""),
            };
            if code.is_empty() && comment.is_empty() {
                continue;
            }

            if let Some(rest) = code.strip_prefix("class ") {
                if let Some(done) = class.take() {
                    out.classes.insert(done.name.clone(), done);
                }
                literals.clear();
                let tail = rest.split_once(' ').map(|x| x.1).unwrap_or(rest);
                let (name, parent) = tail.split_once(" : ").unwrap_or((tail, ""));
                class = Some(Class {
                    name: name.trim().to_owned(),
                    parent: parent.trim().to_owned(),
                    ..Class::default()
                });
                continue;
            }
            let Some(current) = class.as_mut() else {
                continue;
            };
            if code == "class_end" {
                if let Some(done) = handler.take() {
                    current.handlers.insert(done.event.clone(), done);
                }
                let done = class.take().expect("classe aberta");
                out.classes.insert(done.name.clone(), done);
                continue;
            }
            if let Some(name) = code.strip_prefix("buyselllist_begin ") {
                let mut goods = Vec::new();
                for row in lines.by_ref() {
                    let entry = row.trim();
                    if entry == "buyselllist_end" {
                        break;
                    }
                    let values: Vec<_> = entry
                        .trim_matches(['{', '}'])
                        .split(';')
                        .map(str::trim)
                        .collect();
                    let parsed = (|| {
                        Some(ShopGood {
                            item_type: values.first()?.parse().ok()?,
                            markup: values.get(1)?.parse().ok()?,
                            restock_probability: values
                                .get(2)
                                .map_or(Some(0.0), |v| v.parse().ok())?,
                            stock: values.get(3).map_or(Some(0), |v| v.parse().ok())?,
                        })
                    })();
                    goods.push(parsed.ok_or_else(|| Error::Parse {
                        path: "ai.obj".into(),
                        line: 0,
                        msg: format!("invalid shop entry {}.{name}: {entry}", current.name),
                    })?);
                }
                current.shop_lists.insert(name.trim().to_owned(), goods);
                continue;
            }
            if code.starts_with("handler ") {
                pending_event = None;
                if let Some(done) = handler.take() {
                    current.handlers.insert(done.event.clone(), done);
                }
                let event = comment.split_whitespace().next().unwrap_or("").to_owned();
                wanted = keep
                    .map(|list| list.contains(&event.as_str()))
                    .unwrap_or(true);
                handler = Some(Handler {
                    event,
                    ..Handler::default()
                });
                continue;
            }
            if code == "handler_end" {
                if let Some(done) = handler.take() {
                    current.handlers.insert(done.event.clone(), done);
                }
                continue;
            }
            if code == "variable_begin" {
                in_variables = true;
                continue;
            }
            if code == "variable_end" {
                in_variables = false;
                continue;
            }
            if in_variables {
                if let (Some(h), Some(name)) = (handler.as_mut(), quoted(code)) {
                    h.variables.push(name.to_owned());
                }
                continue;
            }
            if let Some(rest) = raw.trim_start().strip_prefix("string ")
                && let Some((name, start)) = rest.split_once('"')
            {
                let mut text = start.to_owned();
                while !text.contains('"') {
                    let Some(next) = lines.next() else {
                        return Err(Error::Parse {
                            path: "ai.obj".into(),
                            line: 0,
                            msg: format!(
                                "unterminated string parameter {}.{}",
                                current.name,
                                name.trim()
                            ),
                        });
                    };
                    text.push('\n');
                    text.push_str(&next);
                }
                if let Some(end) = text.find('"') {
                    text.truncate(end);
                }
                current.string_params.insert(name.trim().to_owned(), text);
                continue;
            }
            if let Some(rest) = code.strip_prefix("float ") {
                let mut parts = rest.split_whitespace();
                if let (Some(name), Some(value)) = (parts.next(), parts.next())
                    && let Ok(value) = value.parse()
                {
                    current.real_params.insert(name.to_owned(), value);
                }
                continue;
            }
            if let Some(rest) = code.strip_prefix("int ") {
                let mut parts = rest.split_whitespace();
                if let (Some(name), Some(value)) = (parts.next(), parts.next())
                    && let Ok(value) = value.parse()
                {
                    current.int_params.insert(name.to_owned(), value);
                }
                continue;
            }
            if code.starts_with('S') && code.contains('.') && code.contains('"') {
                if let (Some((label, _)), Some(value)) = (code.split_once('.'), quoted(code)) {
                    literals.insert(label.trim().to_owned(), value.to_owned());
                }
                continue;
            }

            let Some(h) = handler.as_mut() else {
                continue;
            };
            if !wanted {
                continue;
            }
            let op = match code {
                "" => continue,
                "add" => Op::Add,
                "sub" => Op::Sub,
                "mul" => Op::Mul,
                "div" => Op::Div,
                "mod" => Op::Mod,
                "negate" => Op::Negate,
                "not" => Op::Not,
                "and" => Op::And,
                "or" => Op::Or,
                "bit_and" => Op::BitAnd,
                "bit_or" => Op::BitOr,
                "bit_xor" => Op::BitXor,
                other if other == "add_string" || other.starts_with("add_string ") => {
                    // Aparece com e sem operando no ai.obj (1317 vezes com). O operando
                    // nao muda a operacao: concatena os dois do topo.
                    Op::AddString
                }
                "equal" => Op::Equal,
                "not_equal" => Op::NotEqual,
                "greater" => Op::Greater,
                "greater_equal" => Op::GreaterEqual,
                "less" => Op::Less,
                "less_equal" => Op::LessEqual,
                "push_reg_sp" => Op::PushRegSp,
                "push_event" => Op::PushEvent(
                    (!comment.is_empty())
                        .then(|| comment.split_whitespace().next().unwrap_or("").to_owned()),
                ),
                "exit_handler" => Op::ExitHandler,
                "call_super" => Op::CallSuper,
                "assign" => Op::Assign,
                "assign4" => Op::Assign4,
                other if other.starts_with("fetch_") => Op::Fetch,
                other if other.starts_with("push_const ") => {
                    let text = other[11..].trim();
                    // O NASC tem constante inteira e constante de ponto flutuante
                    // (`push_const 0.400000`): 13117 das segundas no ai.obj.
                    match text.parse::<i64>() {
                        Ok(value) => Op::PushConst(value),
                        Err(_) => match text.parse::<f64>() {
                            Ok(value) => Op::PushReal(value),
                            Err(_) => Op::Unknown(other.to_owned()),
                        },
                    }
                }
                other if other.starts_with("push_string ") => {
                    let label = other[12..].trim();
                    Op::PushString(literals.get(label).cloned().unwrap_or_default())
                }
                other if other.starts_with("push_parameter ") => {
                    Op::PushParameter(other[15..].trim().to_owned())
                }
                other if other.starts_with("push_property ") => {
                    Op::PushProperty(other[14..].trim().to_owned())
                }
                other if other.starts_with("branch_false ") => {
                    Op::BranchFalse(other[13..].trim().to_owned())
                }
                other if other.starts_with("branch_true ") => {
                    Op::BranchTrue(other[12..].trim().to_owned())
                }
                other if other.starts_with("jump ") => Op::Jump(other[5..].trim().to_owned()),
                other if other.starts_with("shift_sp ") => other[9..]
                    .trim()
                    .parse()
                    .map(Op::ShiftSp)
                    .unwrap_or_else(|_| Op::Unknown(other.to_owned())),
                other if other.starts_with("func_call ") => {
                    let id = other[10..].trim().parse().unwrap_or(0);
                    let name = comment
                        .strip_prefix("func[")
                        .and_then(|t| t.strip_suffix("]"))
                        .unwrap_or("")
                        .to_owned();
                    Op::Call { id, name }
                }
                other
                    if other.starts_with('L') && other[1..].chars().all(|c| c.is_ascii_digit()) =>
                {
                    Op::Label(other.to_owned())
                }
                other => Op::Unknown(other.to_owned()),
            };
            // O layout do registro de evento sai dos comentarios do proprio arquivo:
            // `push_event // ask` seguido de `push_const 160` diz que `ask` fica em +160.
            if let (Op::PushConst(value), Some(field)) = (&op, pending_event.take()) {
                out.event_fields
                    .entry(h.event.clone())
                    .or_default()
                    .insert(*value, field);
            }
            if let Op::PushEvent(Some(field)) = &op {
                pending_event = Some(field.clone());
            }
            if let Op::Label(name) = &op {
                h.labels.insert(name.clone(), h.ops.len());
            }
            h.ops.push(op);
        }
        if let Some(mut done) = class.take() {
            if let Some(h) = handler.take() {
                done.handlers.insert(h.event.clone(), h);
            }
            out.classes.insert(done.name.clone(), done);
        }
        for class in out.classes.values_mut() {
            for handler in class.handlers.values_mut() {
                handler.labels.clear();
                for (at, op) in handler.ops.iter().enumerate() {
                    if let Op::Label(name) = op {
                        handler.labels.insert(name.clone(), at);
                    }
                }
            }
        }
        Ok(out)
    }

    pub fn class(&self, name: &str) -> Option<&Class> {
        self.classes.get(name)
    }

    pub fn handler_of(&self, class: &str, event: &str) -> Option<(&Class, &Handler)> {
        let mut name = class;
        for _ in 0..32 {
            let node = self.classes.get(name)?;
            if let Some(handler) = node.handlers.get(event) {
                return Some((node, handler));
            }
            name = &node.parent;
        }
        None
    }

    pub fn shop_list(&self, class: &str, name: &str) -> Option<(&str, &[ShopGood])> {
        let mut class = class;
        for _ in 0..32 {
            let node = self.classes.get(class)?;
            if let Some(goods) = node.shop_lists.get(name) {
                return Some((&node.name, goods));
            }
            class = &node.parent;
        }
        None
    }

    pub fn parameter(&self, class: &str, name: &str) -> Option<Value> {
        let mut class = class;
        for _ in 0..32 {
            let node = self.classes.get(class)?;
            if let Some(text) = node.string_params.get(name) {
                return Some(Value::Text(text.clone()));
            }
            if let Some(value) = node.int_params.get(name) {
                return Some(Value::Int(*value));
            }
            if let Some(value) = node.real_params.get(name) {
                return Some(Value::Real(f64::from(*value)));
            }
            class = &node.parent;
        }
        None
    }

    pub fn bind_parameter(&self, class: &str, name: &str, raw: &str) -> Option<Value> {
        match self.parameter(class, name)? {
            Value::Text(_) => Some(Value::Text(raw.to_owned())),
            Value::Real(_) => Some(Value::Real(f64::from(
                raw.parse::<f64>().unwrap_or_default() as f32,
            ))),
            Value::Int(_) => {
                let raw = raw.trim_start();
                let sign = usize::from(raw.starts_with(['+', '-']));
                let end = sign + raw[sign..].bytes().take_while(u8::is_ascii_digit).count();
                let value = raw[..end]
                    .parse::<i64>()
                    .unwrap_or_default()
                    .clamp(i64::from(i32::MIN), i64::from(i32::MAX));
                Some(Value::Int(value))
            }
            Value::DbRecordField(_)
            | Value::EventField(_)
            | Value::NpcSharedField(_)
            | Value::NpcField(_)
            | Value::MakerField(_, _)
            | Value::SpawnField(_, _)
            | Value::PartyField(_, _)
            | Value::CodeList(_)
            | Value::CodeField(_, _)
            | Value::StackSlot(_)
            | Value::CreatureField(_, _)
            | Value::PositionList(_)
            | Value::Position(_)
            | Value::Waypoints(_)
            | Value::WaypointDelays(_) => None,
        }
    }

    pub fn string_param(&self, class: &str, param: &str) -> Option<&str> {
        let mut name = class;
        for _ in 0..32 {
            let node = self.classes.get(name)?;
            if let Some(value) = node.string_params.get(param) {
                return Some(value.as_str());
            }
            name = &node.parent;
        }
        None
    }

    pub fn int_param(&self, class: &str, param: &str) -> Option<i64> {
        let mut name = class;
        for _ in 0..32 {
            let node = self.classes.get(name)?;
            if let Some(value) = node.int_params.get(param) {
                return Some(*value);
            }
            name = &node.parent;
        }
        None
    }
}

pub const STEP_LIMIT: usize = 200_000;

#[derive(Debug, Clone, PartialEq)]
pub enum Value {
    Waypoints(std::sync::Arc<[[i32; 3]]>),
    PositionList(std::sync::Arc<[[i32; 3]]>),
    Position([i32; 3]),
    WaypointDelays(std::sync::Arc<[i32]>),
    Int(i64),
    Real(f64),
    Text(String),
    EventField(i64),
    DbRecordField(i64),
    NpcField(i64),
    NpcSharedField(i64),
    StackSlot(usize),
    CodeList(usize),
    PartyField(i32, i64),
    CodeField(usize, i64),
    SpawnField(usize, i64),
    MakerField(usize, i64),
    CreatureField(i32, i64),
}

impl Value {
    pub fn as_int(&self) -> i64 {
        match self {
            Value::Int(v) => *v,
            Value::Real(v) => *v as i64,
            Value::DbRecordField(off) => (1i64 << 50).wrapping_add(*off),
            Value::EventField(off) => EVENT_BASE.wrapping_add(*off),
            Value::NpcSharedField(off) => (1i64 << 45).wrapping_add(*off),
            Value::NpcField(off) => (1i64 << 43).wrapping_add(*off),
            Value::PartyField(i, _) => i64::from(*i),
            Value::CodeList(i) => (1i64 << 46) + (*i as i64) * 72,
            Value::MakerField(i, off) => ((1i64 << 49) + (*i as i64) * 1024).wrapping_add(*off),
            Value::SpawnField(i, off) => ((1i64 << 48) + (*i as i64) * 256).wrapping_add(*off),
            Value::CodeField(i, off) => ((1i64 << 47) + (*i as i64) * 64).wrapping_add(*off),
            Value::StackSlot(i) => (1i64 << 44) + (*i as i64) * 8,
            Value::CreatureField(id, _) => i64::from(*id),
            Value::PositionList(_)
            | Value::Position(_)
            | Value::Waypoints(_)
            | Value::WaypointDelays(_) => 1,
            Value::Text(_) => 0,
        }
    }

    pub fn as_real(&self) -> f64 {
        match self {
            Value::CodeList(_)
            | Value::CodeField(_, _)
            | Value::PartyField(_, _)
            | Value::MakerField(_, _)
            | Value::SpawnField(_, _) => self.as_int() as f64,
            Value::Int(v) => *v as f64,
            Value::Real(v) => *v,
            Value::DbRecordField(_)
            | Value::EventField(_)
            | Value::NpcSharedField(_)
            | Value::NpcField(_)
            | Value::StackSlot(_) => self.as_int() as f64,
            Value::CreatureField(id, _) => f64::from(*id),
            Value::PositionList(_)
            | Value::Position(_)
            | Value::Waypoints(_)
            | Value::WaypointDelays(_) => 1.0,
            Value::Text(_) => 0.0,
        }
    }

    fn as_float(&self) -> f32 {
        match self {
            Value::Real(v) => *v as f32,
            other => other.as_int() as f32,
        }
    }

    pub fn is_real(&self) -> bool {
        matches!(self, Value::Real(_))
    }

    pub fn as_text(&self) -> String {
        match self {
            Value::PartyField(i, off) => format!("party[{i}]+{off}"),
            Value::CodeList(i) => format!("codes[{i}]"),
            Value::CodeField(i, off) => format!("code[{i}]+{off}"),
            Value::PositionList(_)
            | Value::Position(_)
            | Value::Waypoints(_)
            | Value::WaypointDelays(_) => String::new(),
            Value::Text(v) => v.clone(),
            Value::Int(v) => v.to_string(),
            Value::Real(v) => format!("{v}"),
            Value::CreatureField(id, _) => id.to_string(),
            Value::DbRecordField(off) => format!("db_record+{off}"),
            Value::EventField(off) => format!("event+{off}"),
            Value::NpcSharedField(off) => format!("npc.sm+{off}"),
            Value::NpcField(off) => format!("npc+{off}"),
            Value::MakerField(i, off) => format!("maker[{i}]+{off}"),
            Value::SpawnField(i, off) => format!("spawn[{i}]+{off}"),
            Value::StackSlot(i) => format!("stack[{i}]"),
        }
    }
}

#[derive(Debug, Clone, Default)]
pub struct Event {
    pub db_record: HashMap<i64, i32>,
    pub spawn_definitions: HashMap<String, usize>,
    pub creatures: HashMap<String, i32>,
    pub party: Option<i32>,
    pub ints: HashMap<String, i64>,
    pub texts: HashMap<String, String>,
}

impl Event {
    pub fn with(mut self, field: &str, value: i64) -> Self {
        self.ints.insert(field.to_owned(), value);
        self
    }
}

#[derive(Debug, Clone, Default)]
pub struct Choice {
    pub text: String,
    pub code: i32,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum QuestChange {
    Add,
    Remove,
    SetState(i32, i32),
    Journal(i32),
    SetBit(i32),
    ClearBit(i32),
    OneTime(bool),
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct ShopPage {
    pub merchant_sells: bool,
    pub property: String,
    pub ratio: i32,
    pub empty_page: String,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum PlayerEffect {
    Page(String),
    ChoicePage(String),
    Log { kind: i32, quest: i32 },
    Sound(String),
    Voice { name: String, delay: i32 },
    Message(i32),
    RewardTime(i32),
    Shop(ShopPage),
    InstantTeleport([i32; 3]),
    TrainerList(i32),
    TrainerSkill { code: i32, kind: i32 },
    Item { quest: i32, class: i32, delta: i32 },
    Memo { quest: i32, change: QuestChange },
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum Despawn {
    Myself,
    Creature(i32),
    Definition(usize),
}

#[derive(Debug, Clone)]
pub enum PrivateTemplate {
    Name(String),
    Class(i32),
}

#[derive(Debug, Clone)]
pub struct PrivateSpawn {
    pub template: PrivateTemplate,
    pub ai: String,
    pub weight: i32,
    pub respawn: i32,
    pub delay: i32,
    pub at: Option<[i32; 4]>,
    pub parameters: [i32; 3],
    pub key: i32,
}

#[derive(Debug, Clone, Default)]
pub struct Outcome {
    pub privates: Vec<PrivateSpawn>,
    pub weight: Option<i32>,
    pub db_value: Option<i32>,
    pub despawns: Vec<Despawn>,
    pub maker_events: Vec<(usize, [i32; 3])>,
    pub timers: Vec<(i32, i32)>,
    pub timer_period: Option<i32>,
    pub look_neighbor: bool,
    pub player_effects: Vec<(i64, PlayerEffect)>,
    pub pages: Vec<String>,
    pub choices: Vec<Choice>,
    pub calls: Vec<String>,
    pub unimplemented: Vec<String>,
    pub steps: usize,
    pub unknown_ops: Vec<String>,
    pub missing_labels: Vec<String>,
    pub desires: Vec<Desire>,
    pub says: Vec<String>,
}

/// O que o servidor precisa responder para a IA. Funcao que nao estiver aqui devolve zero
/// e fica registrada em `Outcome::unimplemented`: a saida nunca parece completa quando nao
/// e.
/// O que um handler de combate produz. O NASC nao manda o mob atacar: ele empilha um
/// **desejo** com um valor, e a fila de desejos do motor escolhe o maior. A chamada e
/// `AddAttackDesire(myself, alvo, flag, valor)`, com o resultado descartado.
#[derive(Debug, Clone, PartialEq)]
pub enum Desire {
    RemoveAttack(i32),
    ClearAttacks,
    ClearAll,
    MoveAround {
        value: f32,
    },
    DoNothing {
        seconds: i32,
        value: f32,
    },
    Attack {
        target: i64,
        flag: i64,
        value: f32,
    },
    UseSkill {
        target: i64,
        skill: i32,
        skill_type: i32,
        moving: bool,
        value: f32,
    },
    MoveTo {
        at: [i32; 3],
        value: f32,
    },
    Flee {
        value: i64,
    },
}

pub trait Host {
    fn parameter(&self, _name: &str) -> Option<&Value> {
        None
    }

    fn party_for(&self, _actor: i64) -> Option<i32> {
        None
    }
    fn party_size(&self, _party: i32) -> Option<usize> {
        None
    }
    fn party_member(&self, _party: i32, _index: i64) -> Option<i32> {
        None
    }
    fn party_leader(&self, _party: i32) -> Option<i32> {
        None
    }

    fn current_tick(&self) -> i64 {
        0
    }

    fn inventory_info(&self, _actor: i64, _selector: i64) -> i64 {
        0
    }

    fn memo_count(&self, _actor: i64) -> i64 {
        0
    }

    fn own_item_count(&self, _actor: i64, _item: i64, _enchant: Option<i64>) -> i64 {
        0
    }
    fn item_count_by_name(&self, _name: &str) -> i64 {
        0
    }
    fn level(&self) -> i64 {
        0
    }
    fn class_id(&self) -> i64 {
        0
    }
    fn current_maker(&self) -> Option<usize> {
        None
    }
    fn named_maker(&self, _name: &str) -> Option<usize> {
        None
    }
    fn maker_name(&self, _index: usize) -> Option<&str> {
        None
    }
    fn maker_field(&self, _offset: i64) -> Option<Value> {
        None
    }
    fn spawn_field(&self, _index: usize, _offset: i64) -> Option<Value> {
        None
    }
    fn private_key(&self) -> i32 {
        0
    }
    fn boss(&self) -> Option<i32> {
        None
    }

    fn maker_call(&self, _name: &str, _receiver: &Value, _args: &[Value]) -> Option<Value> {
        None
    }

    fn npc_home(&self) -> Option<[i32; 3]> {
        None
    }
    fn npc_target(&self) -> Option<i32> {
        None
    }
    fn npc_shared_field(&self, _offset: i64) -> Option<Value> {
        None
    }
    fn creature_field(&self, _id: i32, _offset: i64) -> Value {
        Value::Int(0)
    }
    fn have_memo(&self, _actor: i64, _quest: i64) -> bool {
        false
    }
    fn quest_flag(&self, _actor: i64, _quest: i64) -> i64 {
        0
    }
    fn memo_state(&self, _actor: i64, _quest: i64, _slot: i64) -> i64 {
        0
    }
    fn rand(&self, bound: i64) -> i64 {
        let _ = bound;
        0
    }
    fn distance_to_target(&self, _actor: i64) -> f32 {
        1_000_000.0
    }
    fn has_target(&self) -> bool {
        false
    }
    fn in_my_territory(&self, _actor: &Value) -> bool {
        true
    }
    fn life_time(&self) -> i64 {
        0
    }
    fn in_category(&self, _category: i64, _who: i64) -> bool {
        false
    }
}

/// Le o argumento `n` contando do topo da pilha, que e a ordem inversa do push.
fn arg(stack: &[Value], from_top: usize) -> i64 {
    let len = stack.len();
    if from_top >= len {
        return 0;
    }
    stack[len - 1 - from_top].as_int()
}

#[derive(Debug, Default)]
pub struct NoHost;

impl Host for NoHost {}

/// Executa um handler do NASC. Nada fora da lista de funcoes de host e inventado: chamada
/// desconhecida devolve zero e **fica registrada** em `unimplemented`, para a saida nunca
/// parecer completa quando nao e.
pub fn run(script: &Script, class: &str, event_name: &str, event: &Event) -> Option<Outcome> {
    run_with(script, class, event_name, event, &NoHost)
}

pub fn run_with(
    script: &Script,
    class: &str,
    event_name: &str,
    event: &Event,
    host: &dyn Host,
) -> Option<Outcome> {
    run_with_memory(
        script,
        class,
        event_name,
        event,
        host,
        &mut InstanceMemory::default(),
    )
}

#[derive(Debug, Default)]
pub struct InstanceMemory {
    pub lost_position: Option<[i32; 3]>,
    pub created: bool,
    pub periodic_generation: u64,
    pub periodic_milliseconds: u32,
    pub last_look_milliseconds: Option<u32>,
    fields: HashMap<i64, Value>,
}

pub fn run_with_memory(
    script: &Script,
    class: &str,
    event_name: &str,
    event: &Event,
    host: &dyn Host,
    memory: &mut InstanceMemory,
) -> Option<Outcome> {
    let mut event_values = HashMap::<i64, Value>::new();
    let mut codes = quest_codes::CodeLists::default();
    let mut current_quest = 0;
    let mut reward_times = HashMap::<i32, i32>::new();
    let (mut owner, mut handler) = script.handler_of(class, event_name)?;
    let mut callers: Vec<(&Class, &Handler, usize, Vec<Value>)> = Vec::new();
    let fields = script.event_fields.get(event_name);
    let mut out = Outcome::default();
    let mut position_lists = 0;
    let mut stack: Vec<Value> = Vec::new();
    let mut at = 0usize;

    loop {
        if at == handler.ops.len() {
            let Some(caller) = callers.pop() else { break };
            (owner, handler, at, stack) = caller;
            continue;
        }
        out.steps += 1;
        if out.steps > STEP_LIMIT {
            out.unknown_ops
                .push(format!("limite de {STEP_LIMIT} passos"));
            break;
        }
        let op = &handler.ops[at];
        at += 1;
        match op {
            Op::Label(_) => {}
            Op::PushConst(v) => stack.push(Value::Int(*v)),
            Op::PushReal(v) => stack.push(Value::Real(f64::from(*v as f32))),
            Op::PushEvent(_) => stack.push(Value::EventField(0)),
            Op::PushString(text) => stack.push(Value::Text(text.clone())),
            Op::PushParameter(name) => {
                let value = host
                    .parameter(name)
                    .cloned()
                    .or_else(|| script.parameter(class, name));
                stack.push(value.unwrap_or(Value::Int(0)));
            }
            Op::PushProperty(name) => stack.push(if script.shop_list(class, name).is_some() {
                Value::Text(name.clone())
            } else {
                Value::Int(0)
            }),
            Op::PushRegSp => {
                stack.push(
                    stack
                        .len()
                        .checked_sub(1)
                        .map(Value::StackSlot)
                        .unwrap_or(Value::Int(0)),
                );
            }
            Op::Add => {
                let b = stack.pop().unwrap_or(Value::Int(0));
                let a = stack.pop().unwrap_or(Value::Int(0));
                match (&a, &b) {
                    (Value::PartyField(i, off), Value::Int(n))
                    | (Value::Int(n), Value::PartyField(i, off)) => {
                        stack.push(Value::PartyField(*i, off.wrapping_add(*n)))
                    }
                    (Value::CodeField(i, off), Value::Int(n))
                    | (Value::Int(n), Value::CodeField(i, off)) => {
                        stack.push(Value::CodeField(*i, off.wrapping_add(*n)));
                    }
                    (Value::Position(point), Value::Int(offset))
                    | (Value::Int(offset), Value::Position(point)) => {
                        let component = match offset {
                            8 => point[0],
                            12 => point[1],
                            16 => point[2],
                            _ => 0,
                        };
                        stack.push(Value::Int(i64::from(component)));
                    }
                    (Value::PositionList(points), Value::Int(16))
                    | (Value::Int(16), Value::PositionList(points)) => {
                        stack.push(Value::Int(points.len() as i64));
                    }
                    (Value::CreatureField(id, offset), Value::Int(delta))
                    | (Value::Int(delta), Value::CreatureField(id, offset)) => {
                        let field = offset.wrapping_add(*delta);
                        if field == 200 {
                            stack.push(host.creature_field(*id, field));
                        } else {
                            stack.push(Value::CreatureField(*id, field));
                        }
                    }
                    (Value::DbRecordField(off), Value::Int(v))
                    | (Value::Int(v), Value::DbRecordField(off)) => {
                        stack.push(Value::DbRecordField(off.wrapping_add(*v)));
                    }
                    (Value::MakerField(i, off), Value::Int(v))
                    | (Value::Int(v), Value::MakerField(i, off)) => {
                        stack.push(Value::MakerField(*i, off.wrapping_add(*v)))
                    }
                    (Value::SpawnField(i, off), Value::Int(v))
                    | (Value::Int(v), Value::SpawnField(i, off)) => {
                        stack.push(Value::SpawnField(*i, off.wrapping_add(*v)));
                    }
                    (Value::NpcSharedField(off), Value::Int(v))
                    | (Value::Int(v), Value::NpcSharedField(off)) => {
                        stack.push(Value::NpcSharedField(off.wrapping_add(*v)))
                    }
                    (Value::NpcField(off), Value::Int(v))
                    | (Value::Int(v), Value::NpcField(off)) => {
                        stack.push(Value::NpcField(off.wrapping_add(*v)))
                    }
                    (Value::EventField(off), Value::Int(v))
                    | (Value::Int(v), Value::EventField(off)) => {
                        stack.push(Value::EventField(off.wrapping_add(*v)))
                    }
                    _ if a.is_real() || b.is_real() => {
                        stack.push(Value::Real(f64::from(a.as_float() + b.as_float())))
                    }
                    _ => stack.push(Value::Int(a.as_int().wrapping_add(b.as_int()))),
                }
            }
            Op::AddString => {
                let b = stack.pop().unwrap_or(Value::Int(0));
                let a = stack.pop().unwrap_or(Value::Int(0));
                stack.push(Value::Text(a.as_text() + &b.as_text()));
            }
            Op::Fetch => {
                let top = stack.pop().unwrap_or(Value::Int(0));
                match top {
                    Value::PartyField(id, off) => stack.push(Value::Int(match off {
                        36 => i64::from(id),
                        100 => host.party_size(id).unwrap_or_default() as i64,
                        _ => 0,
                    })),
                    Value::DbRecordField(off) => stack.push(Value::Int(i64::from(
                        *event.db_record.get(&off).unwrap_or(&0),
                    ))),
                    Value::MakerField(i, 40) => stack.push(
                        host.maker_name(i)
                            .map_or(Value::Int(0), |n| Value::Text(n.to_owned())),
                    ),
                    Value::MakerField(_, _) => stack.push(Value::Int(0)),
                    Value::SpawnField(i, off) => {
                        stack.push(host.spawn_field(i, off).unwrap_or(Value::Int(0)))
                    }
                    Value::CodeField(i, off) => stack.push(codes.field(i, off)),
                    Value::EventField(off) => {
                        let name = fields
                            .and_then(|names| names.get(&off))
                            .map(String::as_str)
                            .unwrap_or_default();
                        if let Some(value) = event_values.get(&off) {
                            stack.push(value.clone());
                        } else if name == "record0" && !event.db_record.is_empty() {
                            stack.push(Value::DbRecordField(0));
                        } else if let Some(&i) = event.spawn_definitions.get(name) {
                            stack.push(Value::SpawnField(i, 0));
                        } else if name == "myself" {
                            stack.push(Value::NpcField(0));
                        } else if name == "lparty" {
                            stack.push(
                                event
                                    .party
                                    .map_or(Value::Int(0), |id| Value::PartyField(id, 0)),
                            );
                        } else if let Some(id) = event.creatures.get(name) {
                            stack.push(Value::CreatureField(*id, 0));
                        } else if let Some(text) = event.texts.get(name) {
                            stack.push(Value::Text(text.clone()));
                        } else {
                            stack.push(Value::Int(event.ints.get(name).copied().unwrap_or(0)));
                        }
                    }
                    Value::CreatureField(id, 772) if reward_times.contains_key(&id) => {
                        stack.push(Value::Int(i64::from(reward_times[&id])));
                    }
                    Value::CreatureField(id, offset) => stack.push(host.creature_field(id, offset)),
                    Value::NpcField(off @ (588 | 592 | 596)) => stack.push(Value::Int(
                        host.npc_home()
                            .map_or(0, |at| i64::from(at[((off - 588) / 4) as usize])),
                    )),
                    Value::NpcField(568) => stack.push(
                        host.npc_target()
                            .map_or(Value::Int(0), |target| Value::CreatureField(target, 0)),
                    ),
                    Value::NpcField(560) => stack.push(
                        host.boss()
                            .map_or(Value::Int(0), |id| Value::CreatureField(id, 0)),
                    ),
                    Value::NpcField(544) if host.npc_shared_field(0).is_some() => {
                        stack.push(Value::NpcSharedField(0));
                    }
                    Value::NpcSharedField(1932) if out.weight.is_some() => {
                        stack.push(Value::Int(i64::from(out.weight.unwrap_or_default())))
                    }
                    Value::NpcSharedField(off) => {
                        stack.push(host.npc_shared_field(off).unwrap_or(Value::Int(0)));
                    }
                    Value::NpcField(off) => stack.push(
                        host.maker_field(off)
                            .or_else(|| memory.fields.get(&off).cloned())
                            .unwrap_or(Value::Int(0)),
                    ),
                    Value::StackSlot(i) => {
                        stack.push(stack.get(i).cloned().unwrap_or(Value::Int(0)))
                    }
                    other => stack.push(other),
                }
            }
            Op::Assign | Op::Assign4 => {
                if stack.len() < 2 {
                    continue;
                }
                let mut value = stack.pop().unwrap();
                if matches!(op, Op::Assign4) {
                    value = match value {
                        Value::Real(v) => Value::Real(f64::from(v as f32)),
                        other => Value::Int(i64::from(other.as_int() as i32)),
                    };
                }
                match stack.pop().unwrap() {
                    Value::EventField(off) => {
                        event_values.insert(off, value);
                    }
                    Value::NpcField(off) => {
                        memory.fields.insert(off, value);
                    }
                    Value::NpcSharedField(1932) => out.weight = Some(value.as_int() as i32),
                    Value::CreatureField(id, 772) => {
                        let tick = value.as_int() as i32;
                        reward_times.insert(id, tick);
                        out.player_effects
                            .push((i64::from(id), PlayerEffect::RewardTime(tick)));
                    }
                    Value::StackSlot(i) if i < stack.len() => stack[i] = value,
                    _ => {}
                }
            }
            Op::Negate => {
                let a = stack.pop().unwrap_or(Value::Int(0));
                stack.push(if a.is_real() {
                    Value::Real(f64::from(0.0 - a.as_float()))
                } else {
                    Value::Int(a.as_int().wrapping_neg())
                });
            }
            Op::Not => {
                let a = stack.pop().unwrap_or(Value::Int(0));
                stack.push(Value::Int(i64::from(a.as_int() == 0)));
            }
            Op::Sub
            | Op::Mul
            | Op::Div
            | Op::Mod
            | Op::And
            | Op::Or
            | Op::BitAnd
            | Op::BitOr
            | Op::BitXor => {
                let rhs = stack.pop().unwrap_or(Value::Int(0));
                let lhs = stack.pop().unwrap_or(Value::Int(0));
                if matches!(op, Op::Mul | Op::Div) {
                    let (a, b) = (lhs.as_float(), rhs.as_float());
                    let product = if matches!(op, Op::Mul) { a * b } else { a / b };
                    let value = if lhs.is_real() || rhs.is_real() {
                        Value::Real(f64::from(product))
                    } else {
                        let truncated = if (-2147483648.0..2147483648.0).contains(&product) {
                            product as i32
                        } else {
                            i32::MIN
                        };
                        Value::Int(i64::from(truncated))
                    };
                    stack.push(value);
                    continue;
                }
                if matches!(op, Op::Sub) && (rhs.is_real() || lhs.is_real()) {
                    stack.push(Value::Real(f64::from(lhs.as_float() - rhs.as_float())));
                    continue;
                }
                let b = rhs.as_int();
                let a = lhs.as_int();
                let value = match op {
                    Op::Sub => a.wrapping_sub(b),
                    Op::Mod => a.checked_rem(b).unwrap_or_default(),
                    Op::And => i64::from(a != 0 && b != 0),
                    Op::Or => i64::from(a != 0 || b != 0),
                    Op::BitAnd => a & b,
                    Op::BitXor => a ^ b,
                    _ => a | b,
                };
                stack.push(Value::Int(value));
            }
            Op::Equal
            | Op::NotEqual
            | Op::Greater
            | Op::GreaterEqual
            | Op::Less
            | Op::LessEqual => {
                let b = stack.pop().unwrap_or(Value::Int(0));
                let a = stack.pop().unwrap_or(Value::Int(0));
                let truth = match (op, &a, &b) {
                    (
                        Op::Equal | Op::NotEqual,
                        Value::NpcSharedField(0),
                        Value::CreatureField(id, 0),
                    )
                    | (
                        Op::Equal | Op::NotEqual,
                        Value::CreatureField(id, 0),
                        Value::NpcSharedField(0),
                    ) => {
                        let same = host
                            .npc_shared_field(36)
                            .is_some_and(|v| v.as_int() == i64::from(*id));
                        same == matches!(op, Op::Equal)
                    }
                    (Op::Equal, Value::Text(x), Value::Text(y)) => x == y,
                    (Op::NotEqual, Value::Text(x), Value::Text(y)) => x != y,
                    (Op::Equal, Value::Real(x), Value::Real(y)) => *x as f32 == *y as f32,
                    (Op::NotEqual, Value::Real(x), Value::Real(y)) => *x as f32 != *y as f32,
                    (Op::Equal, _, _) => a.as_int() == b.as_int(),
                    (Op::NotEqual, _, _) => a.as_int() != b.as_int(),
                    (Op::Greater, _, _) => a.as_float() > b.as_float(),
                    (Op::GreaterEqual, _, _) => a.as_float() >= b.as_float(),
                    (Op::Less, _, _) => a.as_float() < b.as_float(),
                    _ => a.as_float() <= b.as_float(),
                };
                stack.push(Value::Int(i64::from(truth)));
            }
            Op::BranchFalse(label) => {
                let truth = stack.pop().unwrap_or(Value::Int(0)).as_int() != 0;
                if !truth {
                    match handler.labels.get(label) {
                        Some(target) => at = *target,
                        None => {
                            out.missing_labels.push(label.clone());
                            break;
                        }
                    }
                }
            }
            Op::BranchTrue(label) => {
                let truth = stack.pop().unwrap_or(Value::Int(0)).as_int() != 0;
                if truth {
                    match handler.labels.get(label) {
                        Some(target) => at = *target,
                        None => {
                            out.missing_labels.push(label.clone());
                            break;
                        }
                    }
                }
            }
            Op::Jump(label) => match handler.labels.get(label) {
                Some(target) => at = *target,
                None => {
                    out.missing_labels.push(label.clone());
                    break;
                }
            },
            Op::ShiftSp(n) => {
                for _ in 0..(-n).max(0) {
                    stack.pop();
                }
            }
            Op::ExitHandler => at = handler.ops.len(),
            Op::CallSuper => {
                if let Some((parent, inherited)) = script.handler_of(&owner.parent, event_name) {
                    if parent.name == owner.name
                        || callers.iter().any(|(node, ..)| node.name == parent.name)
                    {
                        out.unknown_ops
                            .push(format!("cyclic handler inheritance at {}", parent.name));
                        break;
                    }
                    callers.push((owner, handler, at, std::mem::take(&mut stack)));
                    owner = parent;
                    handler = inherited;
                    at = 0;
                }
            }
            Op::Call { name, id } => {
                out.calls.push(name.clone());
                let argument_count = ((id >> 16) & 0xff) as usize;
                let receiver = stack.len().checked_sub(1 + argument_count);
                let result = match name.as_str() {
                    "ShowPage" | "FHTML_SetFileName" => {
                        if let Some(page) = stack.last() {
                            let text = page.as_text();
                            if !text.is_empty() && text.ends_with(".htm") {
                                if name == "ShowPage" {
                                    out.player_effects
                                        .push((arg(&stack, 1), PlayerEffect::Page(text.clone())));
                                }
                                out.pages.push(text);
                            }
                        }
                        Value::Int(1)
                    }
                    "ShowSkillList" | "ShowEtcSkillList" => {
                        let etc = usize::from(name == "ShowEtcSkillList");
                        let kind = if etc == 1 { arg(&stack, 1) as i32 } else { 0 };
                        out.player_effects
                            .push((arg(&stack, 1 + etc), PlayerEffect::TrainerList(kind)));
                        Value::Int(0)
                    }
                    "ShowGrowSkillMessage" | "ShowGrowEtcSkillMessage" => {
                        let etc = usize::from(name == "ShowGrowEtcSkillMessage");
                        let kind = if etc == 1 { arg(&stack, 1) as i32 } else { 0 };
                        out.player_effects.push((
                            arg(&stack, 2 + etc),
                            PlayerEffect::TrainerSkill {
                                code: arg(&stack, 1 + etc) as i32,
                                kind,
                            },
                        ));
                        Value::Int(0)
                    }
                    "InstantTeleport" => {
                        out.player_effects.push((
                            arg(&stack, 3),
                            PlayerEffect::InstantTeleport([
                                arg(&stack, 2) as i32,
                                arg(&stack, 1) as i32,
                                arg(&stack, 0) as i32,
                            ]),
                        ));
                        Value::Int(0)
                    }
                    "Sell" | "Buy" => {
                        if let Some(args) = receiver.and_then(|at| stack.get(at + 1..))
                            && let [actor, Value::Text(property), _, _, page, last] = args
                        {
                            let merchant_sells = name == "Sell";
                            out.player_effects.push((
                                actor.as_int(),
                                PlayerEffect::Shop(ShopPage {
                                    merchant_sells,
                                    property: property.clone(),
                                    ratio: if merchant_sells {
                                        0
                                    } else {
                                        last.as_int() as i32
                                    },
                                    empty_page: if merchant_sells {
                                        last.as_text()
                                    } else {
                                        page.as_text()
                                    },
                                }),
                            ));
                        }
                        Value::Int(0)
                    }
                    "SetCurrentQuestID" => {
                        current_quest = arg(&stack, 0) as i32;
                        Value::Int(0)
                    }
                    "GetParty" => host
                        .party_for(arg(&stack, 0))
                        .map_or(Value::Int(0), |id| Value::PartyField(id, 0)),
                    "GetPartyFromID" => {
                        let id = arg(&stack, 0) as i32;
                        host.party_size(id)
                            .map_or(Value::Int(0), |_| Value::PartyField(id, 0))
                    }
                    "Party_GetCount" => Value::Int(
                        host.party_for(arg(&stack, 0))
                            .and_then(|id| host.party_size(id))
                            .unwrap_or_default() as i64,
                    ),
                    "GetMemberOfParty" | "Party_GetCreature" => {
                        let party = if name == "GetMemberOfParty" {
                            Some(arg(&stack, 1) as i32)
                        } else {
                            host.party_for(arg(&stack, 1))
                        };
                        party
                            .and_then(|id| host.party_member(id, arg(&stack, 0)))
                            .map_or(Value::Int(0), |id| Value::CreatureField(id, 0))
                    }
                    "Party_GetLeader" => host
                        .party_for(arg(&stack, 0))
                        .and_then(|id| host.party_leader(id))
                        .map_or(Value::Int(0), |id| Value::CreatureField(id, 0)),
                    "GetCurrentTick" => Value::Int(host.current_tick()),
                    "GetInventoryInfo" => {
                        Value::Int(host.inventory_info(arg(&stack, 1), arg(&stack, 0)))
                    }
                    "GetMemoCount" => Value::Int(host.memo_count(arg(&stack, 0))),
                    "OwnItemCount" => {
                        Value::Int(host.own_item_count(arg(&stack, 1), arg(&stack, 0), None))
                    }
                    "OwnItemCountEx" => Value::Int(host.own_item_count(
                        arg(&stack, 2),
                        arg(&stack, 1),
                        Some(arg(&stack, 0)),
                    )),
                    "ShowSystemMessage" => {
                        out.player_effects
                            .push((arg(&stack, 1), PlayerEffect::Message(arg(&stack, 0) as i32)));
                        Value::Int(0)
                    }
                    "VoiceEffect" => {
                        if let Some(Value::Text(name)) = stack.iter().rev().nth(1) {
                            let actor = arg(&stack, 2);
                            if actor != 0 {
                                out.player_effects.push((
                                    actor,
                                    PlayerEffect::Voice {
                                        name: name.clone(),
                                        delay: arg(&stack, 0) as i32,
                                    },
                                ));
                            }
                        }
                        Value::Int(0)
                    }
                    "SoundEffect" => {
                        if let Some(Value::Text(sound)) = stack.last() {
                            out.player_effects
                                .push((arg(&stack, 1), PlayerEffect::Sound(sound.clone())));
                        }
                        Value::Int(0)
                    }
                    "GiveItem1" | "DeleteItem1" => {
                        let (actor, class, count) =
                            (arg(&stack, 2), arg(&stack, 1) as i32, arg(&stack, 0) as i32);
                        if actor != 0 && class > 0 && count > 0 {
                            let delta = if name == "GiveItem1" { count } else { -count };
                            out.player_effects.push((
                                actor,
                                PlayerEffect::Item {
                                    quest: current_quest,
                                    class,
                                    delta,
                                },
                            ));
                        }
                        Value::Int(i64::from(actor != 0))
                    }
                    "GetItemCountByName" | "OwnItemCountByName" => {
                        Value::Int(host.item_count_by_name(
                            &stack.last().map(Value::as_text).unwrap_or_default(),
                        ))
                    }
                    "LookNeighbor" => {
                        out.look_neighbor = true;
                        Value::Int(0)
                    }
                    "SetTimerPeriod" | "SetTimerPeriodByTick" => {
                        let period = arg(&stack, 0) as i32;
                        out.timer_period = Some(if name == "SetTimerPeriod" {
                            period.wrapping_mul(3) / 2
                        } else {
                            period
                        });
                        Value::Int(0)
                    }
                    "AddTimerEx" => {
                        let id = arg(&stack, 1) as i32;
                        let milliseconds = arg(&stack, 0) as i32;
                        if id > 0 && milliseconds > 0 {
                            out.timers.push((id, milliseconds));
                        }
                        Value::Int(0)
                    }
                    "RemoveAttackDesire" => {
                        out.desires
                            .push(Desire::RemoveAttack(arg(&stack, 0) as i32));
                        Value::Int(0)
                    }
                    "RemoveAllDesire" => {
                        out.desires.push(Desire::ClearAll);
                        Value::Int(0)
                    }
                    "RemoveAllAttackDesire" => {
                        out.desires.push(Desire::ClearAttacks);
                        Value::Int(0)
                    }
                    "Despawn" => {
                        match receiver.and_then(|i| stack.get(i)) {
                            Some(Value::NpcField(0)) => out.despawns.push(Despawn::Myself),
                            Some(Value::CreatureField(id, 0)) => {
                                out.despawns.push(Despawn::Creature(*id))
                            }
                            Some(Value::SpawnField(i, 0)) => {
                                out.despawns.push(Despawn::Definition(*i))
                            }
                            _ => {}
                        }
                        Value::Int(0)
                    }
                    "CreatePrivates" => {
                        if let Some(Value::Text(spec)) = stack.last() {
                            for entry in spec.split(';').map(str::trim).filter(|s| !s.is_empty()) {
                                let mut fields = entry.split(':').map(str::trim);
                                let (Some(name), Some(ai), Some(weight), Some(respawn)) =
                                    (fields.next(), fields.next(), fields.next(), fields.next())
                                else {
                                    break;
                                };
                                if name.is_empty() || ai.is_empty() {
                                    break;
                                }
                                out.privates.push(PrivateSpawn {
                                    template: PrivateTemplate::Name(name.to_owned()),
                                    ai: ai.to_owned(),
                                    weight: weight.parse().unwrap_or(0),
                                    respawn: crate::npcpos::seconds_of(respawn),
                                    delay: 0,
                                    at: None,
                                    parameters: [0; 3],
                                    key: 0,
                                });
                            }
                        }
                        Value::Int(0)
                    }
                    "CreateOnePrivate" | "CreateOnePrivateEx" => {
                        let mut key = 0;
                        if let Some(i) = receiver {
                            let args = &stack[i + 1..];
                            let number = |n: usize| args.get(n).map_or(0, |v| v.as_int() as i32);
                            let ai = match args.get(1) {
                                Some(Value::CreatureField(id, off)) => {
                                    host.creature_field(*id, *off).as_text()
                                }
                                Some(Value::NpcSharedField(off)) => host
                                    .npc_shared_field(*off)
                                    .map_or_else(String::new, |v| v.as_text()),
                                Some(v) => v.as_text(),
                                None => String::new(),
                            };
                            let ex = name == "CreateOnePrivateEx";
                            if ex {
                                key = host.private_key();
                            }
                            out.privates.push(PrivateSpawn {
                                template: PrivateTemplate::Class(number(0)),
                                ai,
                                weight: number(2),
                                respawn: number(3),
                                delay: number(3),
                                at: ex.then(|| [number(4), number(5), number(6), number(7)]),
                                parameters: [number(8), number(9), number(10)],
                                key,
                            });
                        }
                        Value::Int(i64::from(key))
                    }
                    "SetDBValue" => {
                        out.db_value = Some(stack.last().map_or(0, |v| v.as_int() as i32));
                        Value::Int(0)
                    }
                    "GetNpcMaker" | "GetMyMaker" => {
                        let maker = if name == "GetMyMaker" {
                            host.current_maker()
                        } else {
                            stack.last().and_then(|v| host.named_maker(&v.as_text()))
                        };
                        maker.map_or(Value::Int(0), |i| Value::MakerField(i, 0))
                    }
                    "SendMakerScriptEvent" => {
                        if let Some([target, a, b, c]) = receiver.map(|r| &stack[r + 1..]) {
                            let id = match target {
                                Value::MakerField(i, 0) => Some(*i),
                                Value::NpcField(0) => host.current_maker(),
                                _ => None,
                            };
                            if let Some(id) = id {
                                out.maker_events.push((
                                    id,
                                    [a.as_int() as i32, b.as_int() as i32, c.as_int() as i32],
                                ));
                            }
                        }
                        Value::Int(0)
                    }
                    "GetTopDesireValue" => Value::Real(0.0),
                    "AddAttackDesire" => {
                        let value = stack.last().map_or(0.0, |value| value.as_real() as f32);
                        let flag = arg(&stack, 1);
                        out.desires.push(Desire::Attack {
                            target: arg(&stack, 2),
                            flag,
                            value,
                        });
                        Value::Int(1)
                    }
                    "AddUseSkillDesire" | "AddUseSkillDesireEx" => {
                        if let Some(i) = receiver
                            && argument_count >= 5
                        {
                            let args = &stack[i + 1..];
                            let target = match args.first() {
                                Some(Value::NpcSharedField(0)) => {
                                    host.npc_shared_field(36).map_or(0, |v| v.as_int())
                                }
                                Some(v) => v.as_int(),
                                None => 0,
                            };
                            out.desires.push(Desire::UseSkill {
                                target,
                                skill: args[1].as_int() as i32,
                                skill_type: args[2].as_int() as i32,
                                moving: args[3].as_int() != 0,
                                value: args[4].as_real() as f32,
                            });
                        }
                        Value::Int(1)
                    }
                    "SetTeleportPosOnLost" => {
                        let at = [
                            arg(&stack, 2) as i32,
                            arg(&stack, 1) as i32,
                            arg(&stack, 0) as i32,
                        ];
                        memory.lost_position = (at != [0; 3]).then_some(at);
                        Value::Int(0)
                    }
                    "AddMoveAroundDesire" => {
                        out.desires.push(Desire::MoveAround {
                            value: stack.last().map_or(0.0, |v| v.as_real() as f32),
                        });
                        Value::Int(0)
                    }
                    "AddDoNothingDesire" => {
                        out.desires.push(Desire::DoNothing {
                            seconds: arg(&stack, 1) as i32,
                            value: stack.last().map_or(0.0, |v| v.as_real() as f32),
                        });
                        Value::Int(0)
                    }
                    "AddMoveToDesire" => {
                        out.desires.push(Desire::MoveTo {
                            at: [
                                arg(&stack, 3) as i32,
                                arg(&stack, 2) as i32,
                                arg(&stack, 1) as i32,
                            ],
                            value: stack.last().map_or(0.0, |v| v.as_real() as f32),
                        });
                        Value::Int(0)
                    }
                    "AddFleeDesire" => {
                        out.desires.push(Desire::Flee {
                            value: arg(&stack, 0),
                        });
                        Value::Int(1)
                    }
                    "Say" => {
                        let text = stack.last().map(Value::as_text).unwrap_or_default();
                        if !text.is_empty() {
                            out.says.push(text);
                        }
                        Value::Int(1)
                    }
                    "Rand" => {
                        let bound = arg(&stack, 0);
                        Value::Int(host.rand(bound))
                    }
                    "DistFromMe" => Value::Real(f64::from(host.distance_to_target(arg(&stack, 0)))),
                    "GetLastAttacker" => event
                        .creatures
                        .get("last_attacker")
                        .or_else(|| event.creatures.get("attacker"))
                        .map_or(Value::Int(0), |actor| Value::CreatureField(*actor, 0)),
                    "AllocCodeInfoList" => codes.allocate(),
                    "SetInfo" => {
                        codes.insert(
                            receiver.and_then(|i| stack.get(i)),
                            arg(&stack, 1) as i32,
                            stack.last(),
                        );
                        Value::Int(0)
                    }
                    "Next" | "RandomSelectOne" if matches!((id >> 24) & 0xff, 15 | 20) => codes
                        .select(
                            receiver.and_then(|i| stack.get(i)),
                            name == "RandomSelectOne",
                            host,
                        ),
                    "GetCloestPositionList" => match stack.iter().rev().nth(4) {
                        Some(Value::Waypoints(points)) if position_lists < 5 => {
                            position_lists += 1;
                            let origin = [arg(&stack, 3), arg(&stack, 2), arg(&stack, 1)]
                                .map(|n| f64::from(n as i32));
                            let distance = |point: &[i32; 3]| {
                                let [dx, dy, dz] = std::array::from_fn(|index| {
                                    f64::from(point[index]) - origin[index]
                                });
                                dx * dx + dy * dy + dz * dz
                            };
                            let mut sorted = points.to_vec();
                            sorted.sort_by(|a, b| distance(a).total_cmp(&distance(b)));
                            sorted.truncate((arg(&stack, 0) as i32).clamp(0, 5) as usize);
                            Value::PositionList(sorted.into())
                        }
                        _ => Value::Int(0),
                    },
                    "GetPosition" => match stack.iter().rev().nth(1) {
                        Some(Value::PositionList(points)) => usize::try_from(arg(&stack, 0) as i32)
                            .ok()
                            .and_then(|index| points.get(index))
                            .copied()
                            .map(Value::Position)
                            .unwrap_or(Value::Int(0)),
                        _ => Value::Int(0),
                    },
                    "GetWayPointDelay" => {
                        let delay = match stack.iter().rev().nth(1) {
                            Some(Value::WaypointDelays(delays)) => {
                                usize::try_from(arg(&stack, 0) as i32)
                                    .ok()
                                    .and_then(|index| index.checked_sub(1))
                                    .and_then(|index| delays.get(index))
                                    .copied()
                                    .unwrap_or(0)
                            }
                            _ => 0,
                        };
                        Value::Int(i64::from(delay))
                    }
                    "IsNull" => Value::Int(i64::from(stack.last().is_none_or(|value| {
                        !matches!(value, Value::Text(_)) && value.as_int() == 0
                    }))),
                    "IsNullCreature" => Value::Int(i64::from(arg(&stack, 0) == 0)),
                    "InMyTerritory" => Value::Int(i64::from(
                        stack
                            .last()
                            .is_some_and(|actor| host.in_my_territory(actor)),
                    )),
                    "GetLifeTime" => Value::Int(host.life_time()),
                    "IsNewbie" => {
                        Value::Int(if let Some(Value::CreatureField(id, 0)) = stack.last() {
                            host.creature_field(*id, 984).as_int()
                        } else {
                            0
                        })
                    }
                    "IsInCategory" => {
                        Value::Int(i64::from(host.in_category(arg(&stack, 1), arg(&stack, 0))))
                    }
                    "FloatToInt" => Value::Int(arg(&stack, 0)),
                    "GetLevel" | "Level" => Value::Int(host.level()),
                    "GetClassId" | "ClassId" => Value::Int(host.class_id()),
                    "GetOneTimeQuestFlag" | "GetQuestFlag" => {
                        Value::Int(host.quest_flag(arg(&stack, 1), arg(&stack, 0)))
                    }
                    "SetMemo"
                    | "RemoveMemo"
                    | "SetMemoState"
                    | "SetMemoStateEx"
                    | "SetJournal"
                    | "SetFlagJournal"
                    | "ResetFlagJournal"
                    | "SetOneTimeQuestFlag" => {
                        let value = arg(&stack, 0) as i32;
                        let (pos, change) = match name.as_str() {
                            "SetMemo" => (0, QuestChange::Add),
                            "RemoveMemo" => (0, QuestChange::Remove),
                            "SetMemoState" => (1, QuestChange::SetState(0, value)),
                            "SetMemoStateEx" => {
                                (2, QuestChange::SetState(arg(&stack, 1) as i32, value))
                            }
                            "SetJournal" => (1, QuestChange::Journal(value)),
                            "SetFlagJournal" => (1, QuestChange::SetBit(value)),
                            "ResetFlagJournal" => (1, QuestChange::ClearBit(value)),
                            _ => (1, QuestChange::OneTime(value != 0)),
                        };
                        let actor = arg(&stack, pos + 1);
                        if actor != 0 {
                            out.player_effects.push((
                                actor,
                                PlayerEffect::Memo {
                                    quest: arg(&stack, pos) as i32,
                                    change,
                                },
                            ));
                        }
                        Value::Int(i64::from(actor != 0))
                    }
                    "HaveMemo" => {
                        Value::Int(i64::from(host.have_memo(arg(&stack, 1), arg(&stack, 0))))
                    }
                    "GetMemoState" => {
                        Value::Int(host.memo_state(arg(&stack, 1), arg(&stack, 0), 0))
                    }
                    "GetMemoStateEx" => {
                        Value::Int(host.memo_state(arg(&stack, 2), arg(&stack, 1), arg(&stack, 0)))
                    }
                    "AddLog" => {
                        out.player_effects.push((
                            arg(&stack, 1),
                            PlayerEffect::Log {
                                kind: arg(&stack, 2) as i32,
                                quest: arg(&stack, 0) as i32,
                            },
                        ));
                        Value::Int(0)
                    }
                    "AddChoice" => {
                        if let Some(Value::Text(text)) = stack.last()
                            && out.choices.len() < 100
                        {
                            let text = String::from_utf16_lossy(
                                &text.encode_utf16().take(999).collect::<Vec<_>>(),
                            );
                            out.choices.push(Choice {
                                text,
                                code: arg(&stack, 1) as i32,
                            });
                        }
                        Value::Int(0)
                    }
                    "ShowChoicePage" => {
                        if out.choices.len() >= 2 {
                            use std::fmt::Write as _;
                            let mut html = String::from("<HTML><BODY>");
                            let option = arg(&stack, 0) as i32;
                            for choice in &out.choices {
                                let _ = write!(
                                    html,
                                    "<a action=\"bypass -h quest_choice?choice={}&option={}\">[{}]</a><br>",
                                    choice.code, option, choice.text
                                );
                            }
                            html.push_str("</BODY></HTML>");
                            out.player_effects
                                .push((arg(&stack, 1), PlayerEffect::ChoicePage(html)));
                        }
                        Value::Int(0)
                    }
                    other => {
                        if let Some(result) = receiver
                            .and_then(|i| host.maker_call(other, &stack[i], &stack[i + 1..]))
                        {
                            result
                        } else {
                            if !out.unimplemented.iter().any(|n| n == other) {
                                out.unimplemented.push(other.to_owned());
                            }
                            Value::Int(0)
                        }
                    }
                };
                if let Some(slot) = receiver {
                    stack[slot] = result;
                }
            }
            Op::Unknown(text) => {
                if !out.unknown_ops.iter().any(|n| n == text) {
                    out.unknown_ops.push(text.clone());
                }
            }
        }
    }
    Some(out)
}

pub fn npc_random(state: &mut u32, bound: i32) -> i32 {
    if bound <= 0 {
        return 0;
    }
    *state = state.wrapping_mul(214013).wrapping_add(2531011);
    let draw = (*state >> 16) & 0x7fff;
    ((i64::from(draw) * i64::from(bound)) >> 15) as i32
}
