# 0x9d7450 SkyrimVM::Update (combined array helper forms)

<!-- tags: wall/register-schedule, construct/destructor -->

- Function: 0x9d7450 SkyrimVM::Update
- Label: SYMBOLS(tesv-2013-map) for the timer queue, heap and array helpers, GUESS(low) for the rest
- Outcome: fixed
- Cause: instruction-order
- Best score: 2924/4019 at the start of the round, 4005 after the map-shaped rebuild, 4019/4019 after this fix
- Attempts: 5 compares, about 330 local builds

## What differed

After a rebuild from the map's helper set (timer queue, binary heap, array, smart pointer, spin lock) only the load
order in two inlined heap pops differed: removing the last element loaded the array buffer before re-reading the
size; the target re-reads and decrements the size first.

## Spellings tried that did not help

- Each helper change on its own: the residue stayed exactly the same for every single form.
- Buffer or index locals in the pop, `--size`, smart-pointer release forms, a member swap of the raw pointer.

## Spelling that fixed it

Two helper forms together, found by a combined local sweep:

```cpp
void RemoveLast() { DestructItems(size - 1, 1); size = size - 1; }   // direct member, not QSize()
void DestructItems(std::uint32_t index, std::uint32_t count) {
    T* item = static_cast<T*>(QBuffer()) + index;                   // pointer first, then walk
    for (std::uint32_t i = 0; i < count; ++i) { item->~T(); ++item; }
}
```

Other lessons from the rebuild: a state change in the ip-to-state map with no call left points to a callee wrongly
declared noexcept; an inlined spin-lock acquire must be spelled exactly like the out-of-line lock routine.
