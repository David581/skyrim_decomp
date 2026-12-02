# 0x2709c0 TESGrass::Function2709c0

<!-- tags: wall/flag-fold -->

- Function: 0x2709c0 TESGrass::Function2709c0 (and its twin 0x270920, bit 2 instead of bit 1)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: 3/9 (aligned_matching_bytes)
- Attempts: 3 (and 2 on the twin)

## What differed
The target returns one bit of a flag byte: it sign-extends the byte to 32 bits, does a 32-bit logical shift and
masks the low byte. Every candidate narrows the whole operation: a zero-extending byte load and an 8-bit shift,
or an 8-bit mask then shift.

## Spellings tried that did not help
- Cookbook rule 16 helper `TestBit(std::uint32_t, std::uint32_t)` on a `std::int8_t` field (the signed field through an unsigned parameter): still narrowed to a zero-extending load and byte shift.
- Signed one-bit bit-fields of `std::int8_t`, returned as bool: an 8-bit mask then shift, further off.
- Helper taking a signed `std::int32_t` word: an arithmetic byte shift, still narrowed.

## Spelling that fixed it
none. This adds to the earlier give-ups for both RVAs. Rule 16 keeps the shift for a 32-bit word, but not
for a byte field: something must keep the sign-extended 32-bit value live. Untried: a flag field of a signed
enum type read through a by-value accessor returning `std::int32_t`, and a `stl::enumeration`-style wrapper copied by value.
