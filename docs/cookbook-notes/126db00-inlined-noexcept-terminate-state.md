# 0x126db00 Obj126db00::~Obj126db00

<!-- tags: abi/exception, construct/destructor, wall/inlining -->

- Function: 0x126db00 Obj126db00::~Obj126db00
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: inlining
- Best score: 70/70 bytes with eh-data-mismatch (no unwind state) before the fix
- Attempts: 2

## What differed

The code bytes already matched the strict twin 0x126e430, but the target's C++ EH data has one
unwind state whose action is the `__std_terminate` import thunk, and the candidate had none. The
same one-state terminate entry appears in 106 unmatched shape families (about 1,220 functions in
this build), both with the noexcept flag set (destructors and `noexcept` functions) and without it.

## Spellings tried that did not help

An explicit `noexcept` on the compared function only sets the noexcept flag; it records 0 states.
`noexcept` on an inline helper with no call inside it adds nothing either.

## Spelling that fixed it

Inline a `noexcept` function that contains a call the compiler cannot prove non-throwing. MSVC 19.16
gives the inlined body its own state whose unwind action is `__std_terminate`, and the IP-to-state
map starts that state at the call. Here the inline free helper the destructor calls was marked
`noexcept`. The outer function's own `noexcept` decides only the flag (5 or 1).

Related forms closed the same way:

- 0x1262b60: a null check, then an explicit destructor call of a class whose inline destructor
  frees memory (destructors are implicitly `noexcept`).
- 0x19ab60, 0x5ae330, 0x57e820, 0x1259270: the compared function calls an inline `noexcept` member
  that makes the call.
- 0x126df90: the first call is outside the state and the target has no IP-map entry for it. Declaring
  that callee `noexcept` removes the entry; the second call is inside the inline `noexcept` helper.
- 0x1309f80, 0x1309fb0, 0x134ede0: there is no call left in the target, but the frame and the state
  remain. A temporary owner is move-constructed and gives up its pointer. Its inline destructor (a
  null check and a free call) is in a `noexcept` region, and the free call folds away after the state
  is assigned. This may also bear on rule 13 (a -2 slot with a state but no live call).

Still open: 0x1b2cb0 (the candidate ends the state one entry early), 0x564b00 (an index register
order) and 0x129a240 (a deleting destructor whose target stores no vtable pointer).
