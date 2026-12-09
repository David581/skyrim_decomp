# 0xec1730 BSMemStorage::Seek

<!-- tags: wall/register-schedule, construct/switch -->

- Function: 0xec1730 BSMemStorage::Seek
- Label: SYMBOLS(tesv-2013-map)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 75/104 (aligned_matching_bytes)
- Attempts: 6

## What differed

The begin-relative and current-relative cases matched exactly. In the end-relative case the target keeps
the storage size in one register and the negated offset in another, then adds the two; my build assigns
the size to the negated offset's register and puts the sum in the return register. That choice makes the
block three bytes shorter, so the whole function ends four bytes early. The 2013 map confirms the identity
and signature, so this is purely how MSVC allocated the two values.

## Spellings tried that did not help

- `if (a_offset <= 0 && static_cast<std::uint32_t>(-a_offset) < member)`.
- A nested `if` with a local holding the negated offset.
- Locals for both the size and the negated offset, used in the condition and the sum.
- Flipping the comparison to `member > static_cast<std::uint32_t>(-a_offset)`.
- Two early guards with `break` instead of one combined condition.
- The exact map signature: virtual, const, `BSStorage::ErrorCode` return, enum `SeekMode` parameter.

## Spelling that fixed it

none
