# 0x5477a0 Character::Function5477a0

<!-- tags: method/diagnostic -->

- Function: 0x5477a0 Character::Function5477a0
- Label: none
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 362/362 (aligned_matching_bytes)
- Attempts: 5

## What differed

Everything matched except one register: the target loads the all-ones event count once and reuses it, while the draft materialised the constant twice.

## Spellings tried that did not help

- Passing `0xFFFFFFFF` as an unsigned literal.
- A named `std::uint32_t` constant.

## Spelling that fixed it

Type the event-count parameter of the callee as a signed 32-bit integer and pass `-1`; the compiler then shares the register for the constant:

```cpp
void NotifyEvents(std::int32_t a_count);
NotifyEvents(-1);
```
