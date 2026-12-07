# 0x9d92a0 BSTPriorityQueue Push path (noexcept helpers place EH states)

<!-- tags: abi/exception -->

- Function: 0x9d92a0 (0x9d96a0 has the same shape; 0x9e5840 shows the same mechanism with a spin lock)
- Label: SYMBOLS(tesv-2013-map) for the heap template and its helpers, GUESS(low) for the rest
- Outcome: fixed
- Cause: other
- Best score: 740/764 before, 764/764 after
- Attempts: about 10 over several rounds, 2 compares in the last

## What differed

The code and registers matched except around the calls into the heap's sift helpers, where the exception-handling
state changed at different points. Likely reason: an object with a destructor is live across those calls, so a
callee that may throw needs its own state transition.

## Spellings tried that did not help

- Body spellings and permuter runs over several earlier rounds stayed at the same score; the cause sat in the
  helper declarations, which they did not change.

## Spelling that fixed it

Declare the heap's helpers `noexcept`, as the rest of the container code that cannot throw:

```cpp
std::uint32_t MoveUp(std::uint32_t index) noexcept;
std::uint32_t MoveDown(std::uint32_t index) noexcept;
```

When only EH state transitions or unwind entries differ around calls to small helpers, check which callees the
original treats as non-throwing (lock, heap, array helpers) and mark them `noexcept`.
