# 0x1266490 std::_Partition_by_median_guess_unchecked

<!-- tags: wall/inlining, method/binding, construct/loop -->

- Function: 0x1266490 std::_Partition_by_median_guess_unchecked
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: exact on the three partition members and the three sort members
- Attempts: 3

## What differed
Two large sorting shapes over shared pointers: the recursive sort step and the median partition step. Each
has three members that differ only in the instantiated types.

## Spellings tried that did not help
- Writing the loop out by hand under a placeholder class: it passed, but it restates the body of the
  compiler's standard header under our licence line.

## Spelling that fixed it
Declare a stand-in element type with a 64-bit key at the observed offset and a comparator that takes both
shared pointers by value, then explicitly instantiate the standard template for that pointer type. The
compiler emits the target from its own header, so the unit holds no copied library body. Check a large
standard algorithm this way before drafting its body.
