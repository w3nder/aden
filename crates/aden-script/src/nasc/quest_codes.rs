use super::{Host, Value};

#[derive(Default)]
pub(super) struct CodeLists {
    lists: Vec<Selection<usize>>,
    entries: Vec<Code>,
}

#[derive(Default)]
struct Selection<T> {
    values: Vec<T>,
    cursor: usize,
}

impl<T: Copy> Selection<T> {
    fn choose(&mut self, random: bool, host: &dyn Host) -> Option<T> {
        if self.values.is_empty() {
            return None;
        }
        if random {
            let index = host.rand(32768) as usize % self.values.len();
            self.values.get(index).copied()
        } else {
            let value = self.values.get(self.cursor).copied()?;
            self.cursor += 1;
            Some(value)
        }
    }
}

struct Code {
    number: i32,
    actors: Selection<i32>,
}

impl CodeLists {
    pub(super) fn allocate(&mut self) -> Value {
        if self.lists.len() >= 5 {
            return Value::Int(0);
        }
        let id = self.lists.len();
        self.lists.push(Selection::default());
        Value::CodeList(id)
    }

    pub(super) fn insert(&mut self, receiver: Option<&Value>, number: i32, actor: Option<&Value>) {
        let (Some(Value::CodeList(id)), Some(Value::CreatureField(actor, 0))) = (receiver, actor)
        else {
            return;
        };
        let Some(list) = self.lists.get_mut(*id) else {
            return;
        };
        let index = match list
            .values
            .iter()
            .copied()
            .find(|i| self.entries[*i].number == number)
        {
            Some(i) => i,
            None if self.entries.len() < 32 => {
                let index = self.entries.len();
                self.entries.push(Code {
                    number,
                    actors: Selection::default(),
                });
                list.values.push(index);
                index
            }
            None => return,
        };
        let actors = &mut self.entries[index].actors.values;
        if !actors.contains(actor) {
            actors.push(*actor);
        }
    }

    pub(super) fn select(
        &mut self,
        receiver: Option<&Value>,
        random: bool,
        host: &dyn Host,
    ) -> Value {
        match receiver {
            Some(Value::CodeList(id)) => self
                .lists
                .get_mut(*id)
                .and_then(|list| list.choose(random, host))
                .map(|i| Value::CodeField(i, 0)),
            Some(Value::CodeField(id, 0)) => self
                .entries
                .get_mut(*id)
                .and_then(|entry| entry.actors.choose(random, host))
                .map(|actor| Value::CreatureField(actor, 0)),
            _ => None,
        }
        .unwrap_or(Value::Int(0))
    }

    pub(super) fn field(&self, id: usize, offset: i64) -> Value {
        Value::Int(
            self.entries
                .get(id)
                .filter(|_| offset == 60)
                .map_or(0, |code| i64::from(code.number)),
        )
    }
}
