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

## Pass 2 (still 609/611)

More spellings of the select at the culling-process flag, all leaving the byte-wide clear: a direct ternary with an unsigned literal zero into the byte member (the stores move into the arms and the first difference moves earlier, 583), a 16-bit local, an inline helper returning a 32-bit value (arms store separately, 583). A second 481-candidate permuter run (different seed) found nothing below the starting distance. The compiler narrows the zero constant when the select feeds a byte store whatever the local's width, so a source form that keeps the wide clear would need the value to have a wide second use; none was found in the listing. Wall class: integer width of a select result.
