# 0x8f66f0 FurnitureCameraState::Update

<!-- tags: construct/constructor, construct/float, wall/register-schedule -->

- Function: 0x8f66f0 FurnitureCameraState::Update
- Label: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
- Outcome: fixed
- Cause: instruction-order
- Best score: 273/273 comparator pass
- Attempts: 2 counted source comparisons

## What differed

Aggregate value initialization grouped the two zero stores for the source position through a register. Separate member expressions for each destination coordinate reloaded the smart pointer between stores. The target zeroes via immediate stores and shares the pointer loaded after the rotation copy across the three coordinate stores.

## Spellings tried that did not help

- Repeating the smart-pointer member expression for every coordinate did not keep a shared destination address.
- Putting `inline` on the smart-pointer destructor alone did not change the main function body.

## Spelling that fixed it

Use the position type's zero default member initializers with default initialization and name one reference to the destination position after copying the rotation. This retains the scalar store order without repeatedly looking up the destination through the smart pointer.
