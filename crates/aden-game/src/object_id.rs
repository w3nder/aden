use std::collections::VecDeque;

#[derive(Default)]
pub(crate) struct ObjectPool<const CLASS: i32, const LIMIT: usize> {
    slots: Vec<u8>,
    released: VecDeque<usize>,
}

impl<const CLASS: i32, const LIMIT: usize> ObjectPool<CLASS, LIMIT> {
    pub(crate) fn available(&self) -> usize {
        LIMIT - self.slots.len() + self.released.len()
    }

    pub(crate) fn allocate(&mut self) -> Option<i32> {
        let index = if self.slots.len() < LIMIT {
            self.slots.push(0);
            self.slots.len() - 1
        } else {
            self.released.pop_front()?
        };
        let generation = self.slots[index].wrapping_add(1) & 0x7f;
        self.slots[index] = generation | 0x80;
        Some((CLASS << 27) | (i32::from(generation) << 20) | index as i32)
    }

    pub(crate) fn release(&mut self, id: i32) {
        let index = (id & 0xfffff) as usize;
        let Some(slot) = self.slots.get_mut(index) else {
            return;
        };
        let generation = ((id >> 20) & 0x7f) as u8;
        if id >> 27 == CLASS && *slot == (generation | 0x80) {
            *slot = generation;
            self.released.push_back(index);
        }
    }
}

#[cfg(test)]
mod tests {
    use super::ObjectPool;

    #[test]
    fn every_c4_slot_encodes_its_class_index_and_initial_generation() {
        fn verify<const CLASS: i32, const LIMIT: usize>() {
            let mut pool = ObjectPool::<CLASS, LIMIT>::default();
            for index in 0..LIMIT {
                assert_eq!(
                    pool.allocate(),
                    Some((CLASS << 27) | (1 << 20) | index as i32)
                );
            }
            assert_eq!(pool.allocate(), None);
        }
        verify::<8, 900000>();
        verify::<9, 70000>();
    }

    #[test]
    fn object_classes_indices_and_reused_generations_match_c4() {
        let mut creatures = ObjectPool::<9, 2>::default();
        let mut items = ObjectPool::<8, 1>::default();
        let first = creatures.allocate().unwrap();
        assert_eq!(first, 0x48100000);
        assert_eq!(items.allocate(), Some(0x40100000));
        creatures.release(first);
        assert_eq!(creatures.allocate(), Some(0x48100001));
        assert_eq!(creatures.allocate(), Some(0x48200000));
        creatures.release(first);
        creatures.release(0x40200000);
        assert_eq!(creatures.available(), 0);
        assert!(creatures.allocate().is_none());
        let mut id = 0x48200000;
        for generation in 3..=128 {
            creatures.release(id);
            id = creatures.allocate().unwrap();
            assert_eq!(id, 0x48000000 | ((generation & 127) << 20));
        }
    }
}
