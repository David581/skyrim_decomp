# 0x1d20a0 BGSBipedObjectForm::ctor

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0x1d20a0 BGSBipedObjectForm::ctor
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 19/26 (aligned_matching_bytes)
- Attempts: 4

## What differed
The constructor stores the table pointer, sets the armor type to clothing (2) and zeroes the slot mask. The target
writes the zero from a cleared register, not an immediate, and does so after the armor-type store. The best
candidate has the right length and the register zero, but stores the slot zero before the armor type.

## Spellings tried that did not help
- Body assignments, armor type first then slots: both stores become immediates, and the zero lands after the return-value copy (two bytes long).
- Member initializer list `bipedObjectSlots(0), armorType(kClothing)`: same as the body assignments.
- Value-initialized 8-byte member struct `bipedModelData()`, then the armor type assigned in the body: one 8-byte register zero over both fields, then the type store (one byte long).
- Member struct with its own constructor that value-initializes a 4-byte slot wrapper (`struct BipedObjectSlots { std::uint32_t bits; }`) and assigns the armor type in the body: right length and register zero, but the two stores are swapped (19/26).

## Spelling that fixed it
none. Next to try from the best draft: assign the armor type in the member struct's constructor before the
slot wrapper is set (assign `bipedObjectSlots = BipedObjectSlots()` in the body after the type), or declare
the armor type ahead of the slot mask with an initializer and keep the 4-byte wrapper value-initialized.
