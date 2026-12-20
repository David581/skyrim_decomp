# 0x5ec770 TableQueries::Advance_5ec770

<!-- tags: method/diagnostic -->

- Function: 0x5ec770 TableQueries::Advance_5ec770
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 24/24 (aligned_matching_bytes)
- Attempts: 1

## What differed

The first spelling passed locally. The guard checks the old cursor, so an empty cursor causes no write. The return value tests the updated cursor, so advancing past the last node returns false.

## Spellings tried that did not help

None. Only one spelling was tried.

## Spelling that fixed it

```cpp
bool TableQueries::Advance_5ec770(AdvanceData* state)
{
    if (state->current) { state->current = state->current->next; }
    return state->current != nullptr;
}
```
