# 0x312ed0 TESWorldSpace::IsFormTypeChild

<!-- tags: wall/control-flow -->

- Function: 0x312ed0 TESWorldSpace::IsFormTypeChild
- Label: SYMBOLS(tesv-2013-map)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 14/21 (aligned_matching_bytes)
- Attempts: 4

## What differed
The earlier public draft scored 0% only because its callee was a free function that never bound. Declared as
`static bool TESObjectCELL::IsCellChildType(std::uint8_t)` (matched at 0x2c4c40) the call binds and the length
is right. What remains is block placement: the target puts the shared `return true` block directly after the
first type test and has the second test branch back to it; every candidate puts that block at the end, after
the tail call.

## Spellings tried that did not help
- One condition `a_type == 0x3C || a_type == 0x4A`, then the tail call: true block at the end.
- Two separate `if (...) return true;` tests: same layout.
- The second test moved into an inline static helper named after the 2013 map neighbour `IsFormTypeWorldChild`: same layout.
- A `switch` with both cases returning true and a default tail call: same layout.

## Spelling that fixed it
none. Untried: a virtual `IsFormTypeChild` override in a class with a base that declares it, and the helper
not inlined but called as a real static member (the 2013 map lists it as a separate function).
