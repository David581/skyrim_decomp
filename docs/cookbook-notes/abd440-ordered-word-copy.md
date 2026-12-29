# 0xabd440 BlockTracker_abd440::Remove

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xabd440 BlockTracker_abd440::Remove
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: loop-shape
- Best score: 179/179 (aligned_matching_bytes)
- Attempts: 7

## What differed

Removing an allocation moves each following record one position toward the start of the array.
The copy loop with a decreasing byte count produced a different calculation order and register allocation.
The scores below are aligned matching bytes across seven local comparisons. The task summary counted only three attempts because some changes were in helpers.

## Spellings tried that did not help

- Calling the shared forward copy directly in the removal function scored 113/179.
- Moving compaction to a static helper and passing the addresses of indexed elements scored 119/179.
- Keeping that helper and passing pointers formed by addition scored 133/179.

## Spelling that fixed it

Keep the pointer additions. Use an increasing word index for the copy and a separate increasing byte offset for the bound.
This loop adapts the project's `copyWords` in `bshavok/hkbStateMachine_af82d0.h` at 12198dfe3d (CC0-1.0).
Each allocation occupies three whole words.

```cpp
for (std::int32_t i = 0, offset = 0; offset < a_bytes; ++i, offset += sizeof(std::uint64_t)) {
    a_to[i] = a_from[i];
}
```
