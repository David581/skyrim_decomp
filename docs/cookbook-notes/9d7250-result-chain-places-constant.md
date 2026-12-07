# 0x9d7250 SkyrimVM event callback load (a constant result placed between two compares)

<!-- tags: wall/constant, wall/register-schedule, method/diagnostic -->

- Function: 0x9d7250 (pinned name)
- Label: GUESS(low), SYMBOLS(tesv-2013-map) where declared
- Outcome: fixed
- Cause: register-allocation
- Best score: 461/468 before, 468/468 after
- Attempts: 3 rounds; about 330 local variants; 1 compare in the last round

## What differed

An inlined load helper reads up to two parts, chosen by a type enum, and returns one bool. The target creates the
constant true result between the compare for "second part only" and the compare for "both parts". Ours kept the
constant at the top of the helper. Every spelling that moved it created it after the last compare instead, where the
type and the result then share a register and the whole function is coloured differently.

## Spellings tried that did not help

- An else branch assigning true, else-if chains, a switch with a default, ternaries, early-return helpers.
- Plain `result = Call()` for the first part, `||` value forms, precomputed flags, a wider result type.
- All of these changed the second part or where the result is placed; none changed how the first call's result is
  spelled.

## Spelling that fixed it

Write the first part's call as a value expression on the preset result, instead of clearing a preset on failure:

```cpp
bool result = true;
if (a_type == kTarget || a_type == kTargetAndObject) {
    result = result && LoadFirstPart(a_storage, target);   // was: if (... && !LoadFirstPart(...)) result = false;
}
if (result && (a_type == kObject || a_type == kTargetAndObject)) {
    result = LoadSecondPart(a_storage);
}
return result;
```

A preset that survives a call keeps the constant alive from the top. With the value expression both outcomes of the
call become fresh constants, the preset ends at the merge, and the compiler places the true value on the last edge
before the final compare. An explicit `if (Call()) result = true; else result = false;` does the same.

## Limits

Found by searching the image for the instruction pattern: no merged function showed it, but the unmatched ones that
did were all cases where the constant is a fresh value of that block, which pointed at the first call's result.
