# 0x15614a0 BSBatchRenderer::RenderPassList::RenderAndClear

<!-- tags: wall/flag-fold, construct/bitfield -->

- Function: 0x15614a0 BSBatchRenderer::RenderPassList::RenderAndClear
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 363/360 bytes (exact control flow; 3-byte residue from hoisted flag mask)
- Attempts: 4

## What differed
The per-pass cull-mode update loop, pass draw call, and trailing shader-state reset match the
target, except for the alpha-testing flag check on `NiAlphaProperty::alphaFlags` (bit 9 of a
16-bit flags field). The target extracts bit 9 via a zero-extending load, right shift by 9, and
low-bit test without needing an extra callee-saved register, whereas our candidate hoists the
bitmask constant into a callee-saved register outside the loop and tests the 16-bit field directly,
adding 3 bytes for the extra register save/restore.

## Spellings tried that did not help
- Direct mask test `(alphaProp->alphaFlags & 0x200) != 0`: hoists the mask into a callee-saved
  register (363/360 B).
- Explicit shift-and-mask `((static_cast<uint16_t>(alphaProp->alphaFlags) >> 9) & 1)`: folded by
  MSVC back into the same hoisted 16-bit mask test (363/360 B).
- Replacing `uint16_t alphaFlags` with a 1-bit `uint16_t` bitfield at bit 9: folded into the same
  hoisted mask test (363/360 B).

## Spelling that fixed it
none
