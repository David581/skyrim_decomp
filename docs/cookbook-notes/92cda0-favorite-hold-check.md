# 0x92cda0 FavoritesMenu::ProcessButton

<!-- tags: construct/float, wall/control-flow -->

- Function: 0x92cda0 FavoritesMenu::ProcessButton
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 90/136 (aligned_matching_bytes)
- Attempts: 1

## What differed

Separate press and release predicates still shared the hold duration across the two device tests. The gamepad path also produced a separate boolean result before deciding whether to use the slot.

## Spellings tried that did not help

Test zero pressure first, then negate ordered comparisons for the gamepad hold threshold and release duration.

## Spelling that fixed it

none
