# 0x1266190 std::_Med3_unchecked

<!-- tags: wall/inlining, method/binding -->

- Function: 0x1266190 std::_Med3_unchecked
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: exact on all nine heap and median members
- Attempts: 4

## What differed
Three shapes over shared pointers (heap push, heap pop and median of three) were first written by hand, one
of them over a private smart pointer type, because the real template came out longer: it cleared each by-value
copy of the shared pointer before filling it, and the target does not.

## Spellings tried that did not help
- A private smart pointer with the same two fields and a hand-written median body: it passed, but it
  restates the standard library under another name.
- The real template with a comparator that is only declared: the extra clearing stores remain.
- Instantiating the whole sort instead, with the comparator still only declared: same difference.

## Spelling that fixed it
Define the comparator body in the header and explicitly instantiate the standard template. With the body
visible, the median shape matches over the real shared pointer with no extra stores. The heap push and heap
pop shapes match the same way. Likely reason (not proven): the compiler can see that the comparator does not
throw, so a half-built argument needs no cleared state.
