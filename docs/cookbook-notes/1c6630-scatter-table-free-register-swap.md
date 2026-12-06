# 0x1c6630 scatter-table free (116 functions of one shape)

<!-- tags: wall/register-schedule, construct/loop, construct/destructor, method/diagnostic -->

- Function: 0x1c6630, and 115 more unmatched functions of the same shape (entry sizes 0x10 to 0x30)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: no byte match; same size and instruction shape, with the bytes that name two registers still different
- Attempts: 14 spellings

## What differed
The function frees a scatter table's entry block: for each slot in use it calls a per-entry hook and clears the slot,
then returns the block to the memory manager and zeroes the counts; with no block it only zeroes the counts. The best
draft differs only in which of two callee-saved registers the compiler gives to a zero constant and which to the loop
counter. Size, calls, branches, the exception handling and the separate empty path are equal.

What closed everything except the swap (source spellings):
- `while (count--)` with the counter read once from `capacity`.
- Passing the block to a small `Free(void*)` helper.
- Separate stores on the two paths, with `entries = nullptr` only on the path that had a block.
- Writing the function as a destructor (or a `noexcept` member).

## Spellings tried that did not help
- Counter declared before or after the entry pointer; signed counter; `do`/`while` under an `if (count)`.
- Indexed loops up to a cached bound, with the hook inline or in an entry member `destroy()`; a `destroy_n` helper.
- A one-member counter class (cookbook rule 71) and a pointer-and-count range struct.
- The free path as an early `if (!entries)` return or an inverted `if`/`else`; the work in a member called by the destructor.

## Spelling that fixed it
None. The best draft is parked privately. Cookbook rule 12 and the 0x150e500 note describe the same kind of tie between
a constant and a counter.
