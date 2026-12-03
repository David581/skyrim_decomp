# 0x673820 Actor::GetHeading_1405D0740

<!-- tags: construct/bitfield, wall/flag-fold -->

- Function: 0x673820 Actor::GetHeading_1405D0740
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 88/90 (aligned_matching_bytes)
- Attempts: 3

## What differed

The race flags are loaded and shifted right by nine in both. The target then masks the shifted value with one, an instruction that sets the branch flags itself; the candidate tests the shifted value against one instead. That single instruction is the only code difference; the rest of the function matches.

## Spellings tried that did not help

- `(flags >> 9) & 1` written directly in the condition: folds into a bit test on memory, no shift at all.
- Cookbook rule 16 `TestBit(flags, 9)` returning `((flags >> bit) & 1u) != 0`: keeps the shift, but tests instead of masking.
- The same helper returning `(flags >> bit) & 1u` as bool: same test.
- The helper returning `std::uint32_t`: folds back into the bit test on memory.

## Spelling that fixed it

none
