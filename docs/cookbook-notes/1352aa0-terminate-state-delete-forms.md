# 0x1352aa0 Delete1352aa0

<!-- tags: abi/exception, construct/destructor, construct/allocation, wall/inlining -->

- Function: 0x1352aa0 Delete1352aa0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: inlining
- Best score: 100/101 bytes (one extra `nop` after the last call) before the fix
- Attempts: 2

## What differed

The target destroys an object and frees it through a global free-function pointer. The destructor is
inlined and opens the one-state terminate region (see `126db00-inlined-noexcept-terminate-state.md`).
With `delete` and a class `operator delete` that calls the free helper, the candidate had a `nop` after
the free call that the target does not have.

## Spellings tried that did not help

A `noexcept` function-pointer type for the free function (no effect under the pinned language mode).

## Spelling that fixed it

`if (p) { p->~T(); Free(p); }`, an explicit destructor call followed by the free, instead of `delete p`.

Related forms closed in the same round:

- 0x140a0e0: a copy built in memory from a global allocation function pointer has no null check in
  the target. Placement new on the returned memory reproduces that, where a class `operator new`
  adds a check. The copy is handed out through the temporary-owner pattern of 0x1309fb0, whose
  folded free call leaves the state without an IP-map entry.
- 0x1c6a00: a destructor whose two members have inline destructors that make calls. The members'
  implicit `noexcept` destructors open the state, and the outer destructor body is empty.
- 0x134a900: the temporary-owner hand-out of 0x134ede0 as the fallback branch, after a virtual
  call that returns the pair by value.

Still open: 0x13a6a90 (`delete` gives the right single state but two extra `nop`s; the explicit form
matches every byte but adds an empty second state), 0x36d500 (the IP-map entry lands two bytes after
the target's), and 0x1b2cb0 (an extra -1 entry at the epilogue).
