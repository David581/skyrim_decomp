# 0x153b680 CalculateAndDrawShadowCasterLights

<!-- tags: wall/register-schedule, construct/struct-init, wall/inlining -->

- Function: 0x153b680 CalculateAndDrawShadowCasterLights
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 4430/4699 aligned bytes, size 4699/4699
- Attempts: 10

## What differed

The published name does not describe the body: it fills the render target tables. About 110 calls create a target from a 28-byte property record (width, height,
format, four flag bytes, mip level, copy target, two flag bytes), a few update depth-stencil and cube-map records, and two loops compute the mip count and the
quarter-size chain. The size and call set matched after the first bind. The remaining bytes are scheduling in the first 0x300 bytes (the target computes the
scaled size and the colour format later, and stores the first record's width and height before the format is known) and a few constant-register choices.

## Spellings tried that did not help

- A function-scope copy of the chain record outside the loop: it took a frame slot of its own and shifted every later slot by one.
- Declaration order of two locals with equal use counts: no effect on their frame order.
- A branch instead of the select for the wide-screen target size: a branch and extra loads; the `bool` plus ternary form gave the target's compare and moves.

## Spelling that fixed it

Partial: the frame layout and the temporaries matched once these were applied (2285 to 4047 aligned bytes in one step):

- Locals that the target keeps in the outgoing area (`[rsp+0x20..]`) are block-scope records; two records declared in the same block get different slots, in
  separate blocks they share one. The slot that holds the most references (stores plus address uses over all sharers) gets the lowest address, so moving one
  record from a sibling block into the shared block flipped every temporary slot.
- Frame slots of the long-lived records are ordered by reference count, then by first address use. A later read of `mainCopy.format` (instead of a copy in a
  local) added the two references that put it below the other record.
- Declare the size and format locals at their first use rather than all at the top: this made the compiler keep the constant one in a callee-saved register
  and use it for the 16-bit flag stores (4237 to 4430).
- Flag bytes assigned after the aggregate (`props.copyable = true;`) give separate byte stores like the target; a negated test in the ternary
  (`(w & 3) == 0 ? q : q + 1`) picks the target's default and conditional move.
- `_rotl(bit, 1)` for the doubling in the mip count loops gives the target's rotate.
