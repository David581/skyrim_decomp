# 0x153b680 CalculateAndDrawShadowCasterLights

<!-- tags: wall/register-schedule, wall/layout, wall/inlining -->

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

## Fix round (4430 -> 4569 aligned)

Statement order moved whole store groups, so each record's declaration position matters more than its contents: the normals record before the scaled one, the alpha copy of the main record after the main record, the noise record after the depth colour record (its tail stores then sink to the right place), the mip record's level and target assigned after the aggregate, and the three depth-stencil records written with the first flag assigned afterwards (they then store the flag byte separately and the other two as a word). The array size of the lens depth record is set after the aggregate in the same way. Remaining: the noise record's first field is stored early in the target and its other fields late (a single aggregate stores them together), the motion temporary uses the one-constant register for its flag word, and the aspect record selects its two sizes with both defaults loaded first. A branch form of that select made it worse (size 4715).

## Pass 2 (still 4569/4699 aligned)

Findings that narrow the cause: the early store of the noise record's width is a register-pressure effect. The target keeps the last twelve bytes of the motion temporary (a vector register and the flag dword) live until just before the first call, so the accumulator register is busy and the noise width has to be stored right after its load. The draft stores the motion tail immediately after loading it. Spellings tried without effect: the noise width read into a local with the other sizes at the top; the motion record declared with a direct initialiser (no temporary, size 4683, much worse); the noise width global declared non-const; a second permuter run (481 candidates, distance unchanged). Wall class: register/schedule (store sinking of a temporary's tail).
