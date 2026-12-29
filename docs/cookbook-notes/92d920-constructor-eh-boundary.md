# 0x92d920 FavoritesMenu::Function92d920

<!-- tags: abi/exception, construct/constructor, wall/control-flow -->

- Function: 0x92d920 FavoritesMenu::Function92d920
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 740/740 (aligned_matching_bytes), all local checks passed
- Attempts: 4

## What differed
The first draft used the wrong exit test for the normal collector loop and referenced the short functional key by address. A local character array fixed the code bytes, but directly constructing the string value put its cleanup state after construction rather than before the type and value assignments.

## Spellings tried that did not help
- Testing the normal collector result against `kStop`: the target continues only for `kContinue`.
- Passing an extern key or a literal directly to the string constructor: both kept an address reference instead of the inline character copy.
- Constructing the string value directly from the local array: all code bytes matched, but its EH cleanup state began one construction step too late.

## Spelling that fixed it
Use `!= kContinue` for the normal loop. Copy the key into a local character array, default-construct the value, then assign its fields in this order:

```cpp
GFxValue value;
value.type = GFxValue::kString;
value.value.string = key;
```

This placed the cleanup state at the target boundary and passed every local check.
