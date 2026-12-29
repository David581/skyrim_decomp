# 0xf7f610 NiLookAtController::Update

<!-- tags: wall/register-schedule -->

- Function: 0xf7f610 NiLookAtController::Update
- Label: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 1125/1125 aligned matching bytes
- Attempts: 6 counted comparisons

## What differed

The unit called the function that scales a point to unit length through a plain declaration. The candidate was 25 bytes longer (1150 against 1125) and 542 bytes aligned: after the first call the float values sit in other registers.

## Spellings tried that did not help

- An own point type that only declares the callee: 542/1125.

## Spelling that fixed it

Two things close it. `__declspec(noalias)` on the declaration, as the sibling has it, matches but needs a reason that reviews keep asking about. The attribute is not needed when the unit includes the merged `gamebryo/nimain/NiPoint3_f23b90.h`, whose `Unitize` has its body in the header: the compiler still calls it out of line, but sees that it touches only the point. Before adding an attribute to a callee, look for a merged header that shows its body.
