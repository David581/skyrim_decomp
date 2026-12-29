# 0x92cc30 FavoritesMenu::SelectEntry

<!-- tags: construct/float, wall/control-flow -->

- Function: 0x92cc30 FavoritesMenu::SelectEntry
- Label: GUESS(low)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: 119/141 (aligned_matching_bytes)
- Attempts: 4

## What differed

The public draft only updates the selected item for a valid index. The target clears the item on an out-of-range index. Keep this distinct from the negative selection fallback, which uses index zero. Guarding the conversion first preserved the item update but introduced a branch.

## Spellings tried that did not help

Guard conversion first, narrow a signed intermediate with a conditional or an explicit fallback, and carry a null item through the bounds check.

## Spelling that fixed it

none
