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

#[derive(Debug, Clone, Default)]
pub struct Class {
    pub name: String,
    pub parent: String,
    pub string_params: HashMap<String, String>,
    pub int_params: HashMap<String, i64>,
    pub handlers: HashMap<String, Handler>,
}

#[derive(Debug, Clone, Default)]
pub struct Script {
    pub classes: HashMap<String, Class>,
    pub event_fields: HashMap<i64, String>,
}

fn quoted(text: &str) -> Option<&str> {
    let start = text.find('"')? + 1;
    let rest = &text[start..];
    let end = rest.find('"')?;
    Some(&rest[..end])
}

pub const DIALOGUE_EVENTS: [&str; 3] = ["TALKED", "TALK_SELECTED", "MENU_SELECTED"];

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
        let mut pending_const: Option<i64> = None;

        for raw in lines {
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
                let tail = rest.splitn(2, ' ').nth(1).unwrap_or(rest);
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
            if code.starts_with("handler ") {
                if let Some(done) = handler.take() {
                    current.handlers.insert(done.event.clone(), done);
                }
                let event = comment.split_whitespace().next().unwrap_or("").to_owned();
                wanted = keep.map(|list| list.contains(&event.as_str())).unwrap_or(true);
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
            if let Some(rest) = code.strip_prefix("string ") {
                if let (Some(name), Some(value)) = (rest.split_whitespace().next(), quoted(rest)) {
                    current.string_params.insert(name.to_owned(), value.to_owned());
                }
                continue;
            }
            if let Some(rest) = code.strip_prefix("int ") {
                let mut parts = rest.split_whitespace();
                if let (Some(name), Some(value)) = (parts.next(), parts.next()) {
                    if let Ok(value) = value.parse() {
                        current.int_params.insert(name.to_owned(), value);
                    }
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
                    (!comment.is_empty()).then(|| comment.split_whitespace().next().unwrap_or("").to_owned()),
                ),
                "exit_handler" => Op::ExitHandler,
                "call_super" => Op::CallSuper,
                "assign" | "assign4" => Op::Assign,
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
                other if other.starts_with('L') && other[1..].chars().all(|c| c.is_ascii_digit()) => {
                    Op::Label(other.to_owned())
                }
                other => Op::Unknown(other.to_owned()),
            };
            // O layout do registro de evento sai dos comentarios do proprio arquivo:
            // `push_event // ask` seguido de `push_const 160` diz que `ask` fica em +160.
            match (&op, pending_event.take(), pending_const.take()) {
                (Op::PushConst(value), Some(field), _) => {
                    out.event_fields.insert(*value, field);
                }
                _ => {}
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
    Int(i64),
    Real(f64),
    Text(String),
    EventField(i64),
}

impl Value {
    pub fn as_int(&self) -> i64 {
        match self {
            Value::Int(v) => *v,
            Value::Real(v) => *v as i64,
            Value::EventField(off) => EVENT_BASE + off,
            Value::Text(_) => 0,
        }
    }

    pub fn as_real(&self) -> f64 {
        match self {
            Value::Int(v) => *v as f64,
            Value::Real(v) => *v,
            Value::EventField(off) => (EVENT_BASE + off) as f64,
            Value::Text(_) => 0.0,
        }
    }

    pub fn is_real(&self) -> bool {
        matches!(self, Value::Real(_))
    }

    pub fn as_text(&self) -> String {
        match self {
            Value::Text(v) => v.clone(),
            Value::Int(v) => v.to_string(),
            Value::Real(v) => format!("{v}"),
            Value::EventField(off) => format!("evento+{off}"),
        }
    }
}

#[derive(Debug, Clone, Default)]
pub struct Event {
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
    pub ask: i64,
    pub reply: i64,
}

#[derive(Debug, Clone, Default)]
pub struct Outcome {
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
    Attack { flag: i64, value: i64 },
    UseSkill { skill: i64, value: i64 },
    MoveTo { value: i64 },
    Flee { value: i64 },
}

pub trait Host {
    fn own_item_count(&self, _item: i64) -> i64 {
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
    fn quest_flag(&self, _quest: i64) -> i64 {
        0
    }
    fn memo_state(&self, _quest: i64, _slot: i64) -> i64 {
        0
    }
    fn rand(&self, bound: i64) -> i64 {
        let _ = bound;
        0
    }
    fn distance_to_target(&self) -> i64 {
        0
    }
    fn has_target(&self) -> bool {
        false
    }
    fn in_my_territory(&self) -> bool {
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
pub fn run(
    script: &Script,
    class: &str,
    event_name: &str,
    event: &Event,
) -> Option<Outcome> {
    run_with(script, class, event_name, event, &NoHost)
}

pub fn run_with(
    script: &Script,
    class: &str,
    event_name: &str,
    event: &Event,
    host: &dyn Host,
) -> Option<Outcome> {
    let (owner, handler) = script.handler_of(class, event_name)?;
    let owner_name = owner.name.clone();
    let mut out = Outcome::default();
    let mut stack: Vec<Value> = Vec::new();
    let mut at = 0usize;

    while at < handler.ops.len() {
        out.steps += 1;
        if out.steps > STEP_LIMIT {
            out.unknown_ops.push(format!("limite de {STEP_LIMIT} passos"));
            break;
        }
        let op = &handler.ops[at];
        at += 1;
        match op {
            Op::Label(_) => {}
            Op::PushConst(v) => stack.push(Value::Int(*v)),
            Op::PushReal(v) => stack.push(Value::Real(*v)),
            Op::PushEvent(_) => stack.push(Value::EventField(0)),
            Op::PushString(text) => stack.push(Value::Text(text.clone())),
            Op::PushParameter(name) => {
                if let Some(text) = script.string_param(class, name) {
                    stack.push(Value::Text(text.to_owned()));
                } else if let Some(value) = script.int_param(class, name) {
                    stack.push(Value::Int(value));
                } else if let Some(text) = script.string_param(&owner_name, name) {
                    stack.push(Value::Text(text.to_owned()));
                } else {
                    stack.push(Value::Int(script.int_param(&owner_name, name).unwrap_or(0)));
                }
            }
            Op::PushProperty(_) => stack.push(Value::Int(0)),
            Op::PushRegSp => {
                let top = stack.last().cloned().unwrap_or(Value::Int(0));
                stack.push(top);
            }
            Op::Add => {
                let b = stack.pop().unwrap_or(Value::Int(0));
                let a = stack.pop().unwrap_or(Value::Int(0));
                match (&a, &b) {
                    (Value::EventField(off), Value::Int(v)) => {
                        stack.push(Value::EventField(off + v))
                    }
                    (Value::Int(v), Value::EventField(off)) => {
                        stack.push(Value::EventField(off + v))
                    }
                    _ if a.is_real() || b.is_real() => {
                        stack.push(Value::Real(a.as_real() + b.as_real()))
                    }
                    _ => stack.push(Value::Int(a.as_int() + b.as_int())),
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
                    Value::EventField(off) => {
                        let name = script.event_fields.get(&off).cloned().unwrap_or_default();
                        if let Some(text) = event.texts.get(&name) {
                            stack.push(Value::Text(text.clone()));
                        } else {
                            stack.push(Value::Int(
                                event.ints.get(&name).copied().unwrap_or(0),
                            ));
                        }
                    }
                    other => stack.push(other),
                }
            }
            Op::Assign => {
                stack.pop();
            }
            Op::Negate => {
                let a = stack.pop().unwrap_or(Value::Int(0));
                stack.push(Value::Int(-a.as_int()));
            }
            Op::Not => {
                let a = stack.pop().unwrap_or(Value::Int(0));
                stack.push(Value::Int(i64::from(a.as_int() == 0)));
            }
            Op::Sub | Op::Mul | Op::Div | Op::Mod | Op::And | Op::Or | Op::BitAnd
            | Op::BitOr => {
                let rhs = stack.pop().unwrap_or(Value::Int(0));
                let lhs = stack.pop().unwrap_or(Value::Int(0));
                if (rhs.is_real() || lhs.is_real())
                    && matches!(op, Op::Sub | Op::Mul | Op::Div)
                {
                    let x = lhs.as_real();
                    let y = rhs.as_real();
                    let value = match op {
                        Op::Sub => x - y,
                        Op::Mul => x * y,
                        _ => {
                            if y == 0.0 {
                                0.0
                            } else {
                                x / y
                            }
                        }
                    };
                    stack.push(Value::Real(value));
                    continue;
                }
                let b = rhs.as_int();
                let a = lhs.as_int();
                let value = match op {
                    Op::Sub => a - b,
                    Op::Mul => a * b,
                    Op::Div => {
                        if b == 0 {
                            0
                        } else {
                            a / b
                        }
                    }
                    Op::Mod => {
                        if b == 0 {
                            0
                        } else {
                            a % b
                        }
                    }
                    Op::And => i64::from(a != 0 && b != 0),
                    Op::Or => i64::from(a != 0 || b != 0),
                    Op::BitAnd => a & b,
                    _ => a | b,
                };
                stack.push(Value::Int(value));
            }
            Op::Equal | Op::NotEqual | Op::Greater | Op::GreaterEqual | Op::Less
            | Op::LessEqual => {
                let b = stack.pop().unwrap_or(Value::Int(0));
                let a = stack.pop().unwrap_or(Value::Int(0));
                let truth = match (op, &a, &b) {
                    (Op::Equal, Value::Text(x), Value::Text(y)) => x == y,
                    (Op::NotEqual, Value::Text(x), Value::Text(y)) => x != y,
                    (Op::Equal, _, _) => a.as_int() == b.as_int(),
                    (Op::NotEqual, _, _) => a.as_int() != b.as_int(),
                    (Op::Greater, _, _) => a.as_int() > b.as_int(),
                    (Op::GreaterEqual, _, _) => a.as_int() >= b.as_int(),
                    (Op::Less, _, _) => a.as_int() < b.as_int(),
                    _ => a.as_int() <= b.as_int(),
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
            Op::ExitHandler => break,
            Op::CallSuper => {}
            Op::Call { name, .. } => {
                out.calls.push(name.clone());
                // Convencao de chamada do NASC, lida da propria listagem: o resultado
                // sobrescreve o argumento MAIS FUNDO e a pilha nao muda de tamanho; os
                // `shift_sp` que vem logo depois descartam o resto.
                //
                //   push myself / push talker / push 1067
                //   func_call OwnItemCount
                //   shift_sp -2        <- sobram 1: o resultado
                //   push_const 0 / greater
                //
                //   push myself / push talker / push fnHi
                //   func_call ShowPage
                //   shift_sp -2 / shift_sp -1   <- descarta tudo, chamada sem valor
                //
                // Logo a profundidade do resultado e a soma dos shift_sp seguintes, e nao
                // preciso de tabela de aridade por funcao.
                let mut dropped = 0i64;
                let mut look = at;
                while let Some(Op::ShiftSp(n)) = handler.ops.get(look) {
                    dropped += -n;
                    look += 1;
                }
                let slot = stack.len() as i64 - 1 - dropped;
                let result = match name.as_str() {
                    "ShowPage" | "FHTML_SetFileName" => {
                        if let Some(page) = stack.last() {
                            let text = page.as_text();
                            if !text.is_empty() && text.ends_with(".htm") {
                                out.pages.push(text);
                            }
                        }
                        Value::Int(1)
                    }
                    "OwnItemCount" => {
                        Value::Int(host.own_item_count(stack.last().map(Value::as_int).unwrap_or(0)))
                    }
                    "GetItemCountByName" | "OwnItemCountByName" => Value::Int(
                        host.item_count_by_name(&stack.last().map(Value::as_text).unwrap_or_default()),
                    ),
                    "AddAttackDesire" => {
                        let value = arg(&stack, 0);
                        let flag = arg(&stack, 1);
                        out.desires.push(Desire::Attack { flag, value });
                        Value::Int(1)
                    }
                    "AddUseSkillDesire" => {
                        // AddUseSkillDesire(myself, alvo, skill, ?, ?, valor): o valor e
                        // o ultimo empilhado e a skill esta logo depois do alvo.
                        let value = arg(&stack, 0);
                        let skill = arg(&stack, 3);
                        out.desires.push(Desire::UseSkill { skill, value });
                        Value::Int(1)
                    }
                    "AddMoveToDesire" => {
                        out.desires.push(Desire::MoveTo { value: arg(&stack, 0) });
                        Value::Int(1)
                    }
                    "AddFleeDesire" => {
                        out.desires.push(Desire::Flee { value: arg(&stack, 0) });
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
                        let bound = arg(&stack, 0).max(1);
                        Value::Int(host.rand(bound))
                    }
                    "DistFromMe" => Value::Int(host.distance_to_target()),
                    "IsNullCreature" => Value::Int(i64::from(!host.has_target())),
                    "InMyTerritory" => Value::Int(i64::from(host.in_my_territory())),
                    "GetLifeTime" => Value::Int(host.life_time()),
                    "IsInCategory" => {
                        Value::Int(i64::from(host.in_category(arg(&stack, 1), arg(&stack, 0))))
                    }
                    "FloatToInt" => Value::Int(arg(&stack, 0)),
                    "GetLevel" | "Level" => Value::Int(host.level()),
                    "GetClassId" | "ClassId" => Value::Int(host.class_id()),
                    "GetOneTimeQuestFlag" | "GetQuestFlag" => {
                        Value::Int(host.quest_flag(stack.last().map(Value::as_int).unwrap_or(0)))
                    }
                    "GetMemoState" | "GetMemoStateEx" => {
                        let slot = stack.last().map(Value::as_int).unwrap_or(0);
                        let quest = stack
                            .len()
                            .checked_sub(2)
                            .and_then(|i| stack.get(i))
                            .map(Value::as_int)
                            .unwrap_or(0);
                        Value::Int(host.memo_state(quest, slot))
                    }
                    "AddChoice" => {
                        // AddChoice(myself, talker, texto, ask, reply) monta a lista de
                        // opcoes que o html do NPC oferece. O texto e o literal do script.
                        let depth = stack.len();
                        let pick = |back: usize| {
                            depth
                                .checked_sub(back)
                                .and_then(|i| stack.get(i))
                                .cloned()
                                .unwrap_or(Value::Int(0))
                        };
                        let text = (1..=4)
                            .map(pick)
                            .find(|v| matches!(v, Value::Text(t) if !t.is_empty()))
                            .map(|v| v.as_text())
                            .unwrap_or_default();
                        if !text.is_empty() {
                            out.choices.push(Choice {
                                text,
                                ask: pick(2).as_int(),
                                reply: pick(1).as_int(),
                            });
                        }
                        Value::Int(1)
                    }
                    other => {
                        if !out.unimplemented.iter().any(|n| n == other) {
                            out.unimplemented.push(other.to_owned());
                        }
                        Value::Int(0)
                    }
                };
                if slot >= 0 && (slot as usize) < stack.len() {
                    stack[slot as usize] = result;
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
