# 0x4b10e0 BSTempEffectSimpleDecal::ProjectOnto

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x4b10e0 BSTempEffectSimpleDecal::ProjectOnto
- Label: GUESS(medium)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 2846/3543 (aligned_matching_bytes)
- Attempts: 7

## What differed

The frame size agrees after selecting the local or world rotation by two assignments. The inverse scaling loop and the order of the sample calculation still differ. The published draft is 13 bytes shorter. The older pilot result used a different metric.

After review, the prepared draft scored 2846/3543. Standalone draft replay scored 2807/3543 with the same compiled code digest. The standalone comparison left 32 references unresolved and the prepared task left 27. The published draft makes the type test helper inline and omits a direction copy that the next assignment would overwrite.

## Spellings tried that did not help

The conditional choice of matrix reached 2265/3543. Separate branches reached 2658/3543 and reading the three columns through output points reached 2861/3543 before the review corrections. That score does not apply to the published draft. A dot helper, a shared reference to the output coordinate pair and nested scaling loops all scored lower. Eight scored comparisons included one change to an inline helper only.

## Spelling that fixed it

none
