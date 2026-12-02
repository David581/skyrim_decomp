# 0xcd4860 BSAudioUtil::ClampFadeTimeSeconds

<!-- tags: method/diagnostic -->

- Function: 0xcd4860 BSAudioUtil::ClampFadeTimeSeconds
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 23/23 (aligned_matching_bytes)
- Attempts: 10

## What differed

The body shape was right from the second attempt on: multiply a float by the float constant, convert
to an integer, compare against the 0xFFFF limit and select the smaller. The length and register
choices agreed every time. What varied was only how the conversion and the compare were spelled,
and the two pulled in opposite directions: an unsigned conversion into the temporary widened the
conversion to the full integer register, while a signed conversion plus a signed compare kept the
right width but flipped the conditional move's condition.

## Spellings tried that did not help

- Unsigned 16-bit result: the conversion widened and an extra narrowing appeared at the return.
- Unsigned 32-bit result with a cast in the initialiser: conversion widened, one instruction long.
- Unsigned 32-bit result with no cast: same widened conversion.
- Signed result with a signed temporary: correct length, but the conditional move selected on a
  signed condition, so one byte and the branch sense differed.
- Signed result with an unsigned temporary, narrowing only at the return: widened conversion again.
- 64-bit temporary: far longer than the target.

## Spelling that fixed it

Keep the conversion signed so it stays in the 32-bit register, and make only the comparison
unsigned so the select uses the unsigned condition. Converting at each use of the temporary is what
lets the compiler drop the narrowing.

```cpp
std::uint32_t FadeMilliseconds(float seconds)
{
    const std::int32_t ms = static_cast<std::int32_t>(seconds * 1000.0f);
    return static_cast<std::uint32_t>(ms) > 0xFFFF ? 0xFFFF : static_cast<std::uint32_t>(ms);
}
```

The general lesson: when a clamp differs from the target only in the condition of the select, look
for a float-to-integer conversion whose signedness and whose comparison's signedness are
independent. Making the temporary unsigned converts that one thing, but MSVC then converts to
64 bits, which costs an instruction.
