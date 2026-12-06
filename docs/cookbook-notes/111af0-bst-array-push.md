# 0x111af0 BSTArrayPush_01_ns::HeapArray::Push

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x111af0 BSTArrayPush_01_ns::HeapArray::Push
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: local CI hash check passes for the 165 heap and scrap array push instantiations (relocations masked); acceptance still needs the two-host check and a review
- Attempts: 3

## What differed
With a `void` return and a direct subscript store, the compiled push did not have the target's shape around the element store.

## Spellings tried that did not help
Direct subscript assignment, placement new, `std::memcpy`, and inline single-value helpers with `void` or `unsigned` returns.

## Spelling that fixed it
Push returns the slot index that `Reserve` handed out, and it writes the new element through `CopyRange`, the array's range-copy helper (assignment, called here with a count of one), as an array template that shares one copy path for single and bulk inserts would. This gave the same code for all 165 heap and scrap array push instantiations without compiler hints.
