# 0x309420 TESWeather::ClearData

<!-- tags: method/diagnostic -->

- Function: 0x309420 TESWeather::ClearData
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 279/279 (aligned_matching_bytes)
- Attempts: 4

## What differed

When freeing the statics array buffer and resetting its size, MSVC hoisted an address calculation out of the null-check branch and branched around the reset in a different order when the size reset sat outside the null check.

## Spellings tried that did not help

- Resetting `statics.size = 0` after the `if (statics.data)` block instead of inside it.

## Spelling that fixed it

```cpp
if (statics.data) {
    statics.ClearArray_ce0ed0();
    statics.size = 0;
}
```
