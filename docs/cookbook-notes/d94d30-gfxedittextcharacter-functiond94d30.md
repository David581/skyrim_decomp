# 0xd94d30 GFxEditTextCharacter::Functiond94d30

<!-- tags: wall/flag-fold, construct/bitfield -->

- Function: 0xd94d30 GFxEditTextCharacter::Functiond94d30
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 47/47 (aligned_matching_bytes)
- Attempts: 3

## What differed

A two-path flag test: with a layout present the function reports bit 0 of the layout's flag byte, without one
it reports bit 3 of a 16-bit flag word. The first path matched at once. On the second path the target reads the
whole 16-bit word and shifts it as a 16-bit value; every draft that tested the bit inside its own branch let
the compiler narrow the read and the shift to 8 bits, one byte short. The sibling 0xd94d60 has the same shape
with a 16-bit word on both paths (shifts 1 and 5) and the same narrowing.

## Spellings tried that did not help

- `((flags >> 3) & 1) != 0` on a plain 16-bit member, returned from inside the branch.
- The same with a local 16-bit copy, an explicit 16-bit cast after the shift, or a reference to the local.
- A 16-bit bit-field (one bit at offset 3), a copy of the bit-field struct, a bit-field over a 16-bit enum.
- A bit test by mask, a ternary, and a volatile word (which keeps the word read but still shifts 8 bits).
- Inline helpers taking the word by value or by reference, or returning the shifted value as 16 bits.
- Building without the exception-handling flag, and with size-favouring optimisation: same narrowing, or
  smaller.

## Spelling that fixed it

Collect the value into one 16-bit local on both branches and test the bit once, after the merge:

```cpp
std::uint16_t flagBits;
if (layout != nullptr) {
    flagBits = layout->flags;
} else {
    flagBits = static_cast<std::uint16_t>(state->flags >> 3);
}
return (flagBits & 1) != 0;
```

At the single test the value is 16-bit, so the shift stays 16-bit; the compiler then copies the return tail
into both paths, which is the target's shape. For 0xd94d60 both branches shift their own word, by 1 and by 5.
