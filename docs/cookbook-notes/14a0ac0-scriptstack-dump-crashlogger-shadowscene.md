# 0x14a0ac0 ScriptStack_Dump (CrashLogger: ShadowSceneNode::AddLight_1, AddLight_2 at 0x14a0c40)

<!-- tags: method/diagnostic, wall/constant -->

- Function: 0x14a0ac0 ScriptStack_Dump (CrashLogger: ShadowSceneNode::AddLight_1, AddLight_2 at 0x14a0c40)
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 656/656
- Attempts: 3

## What differed
An earlier draft sat at 644/656. The text literals the listing references had been invented instead of read from the image, and one of them was kept in a local character array. The array length is the literal length, so the invented 17-byte literal compiled to a 16-byte vector copy plus one byte where the image copies a 4-byte word as well, a 10-byte size gap.
The two CrashLogger names for this address and for the part from the return-register line on (0x14a0c40) are one function; no unwind entry starts at 0x14a0c40, so it is no unit of its own. The function is a script stack dump, not a shadow scene node method.

## Spellings tried that did not help
- Keeping the invented literals and padding the array with digits to a guessed length.
- Reading the hunk lists only: the string pool names are bound by position, so a wrong literal never shows as unbound.

## Spelling that fixed it
Read every literal the function references from the image rather than guessing it, and keep the one stored in a local character array at exactly its real length: the array length is the literal length, so the copy size follows it. The local copy is the 21-byte return-register format. Name the types after what they print. The shape of the call, with the literal itself left out:
```cpp
char registerFormat[21];
a_stack->returnRegister.ToText(registerText, sizeof(registerText) - 5, true, false);
FormatText(line, sizeof(line), registerFormat, registerText);
```
