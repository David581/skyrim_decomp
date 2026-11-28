# 0x155cea0 BSShadowLight::AccumulateShadow

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0x155cea0 BSShadowLight::AccumulateShadow
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: 609/611
- Attempts: 10

## What differed

Everything matches except one zero in a select that feeds a byte store: the target clears the full register before storing its low byte, the candidate clears only the low byte. The size is equal.

## Spellings tried that did not help

A byte local, an int local, a uint8 member with a direct ternary store (stores move into the arms, worse), an int compare on a widened local (materialises the zero from another register), a small inline helper returning uint32 (same split stores), an unsigned local, a bool member with a bool local, an explicit narrowing cast, separate if and else assignments and re-reading the pointer in each conditional all keep the byte-wide clear.

## Spelling that fixed it

None.

## Round: byte-wide zero still there (8 compares)

Spellings tried and kept at 609 of 611: a bool-typed ternary, a direct ternary store into the byte member, a conjunction (`process && process->ignorePreprocess`), a compare against zero around the ternary, a byte-typed local. A local assigned in an `if` instead of a ternary moved the first difference earlier and lost 16 bytes. One 481-candidate permuter run (decl-move, decl-split, temp-inline, int-type, zero-form among the mutations) found nothing better than the draft. Wall class: integer width of a select result (the zero arm is created at the narrowed width).
