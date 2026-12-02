# 0x151dea0 BSShaderAccumulator::BSShaderAccumulator

<!-- tags: method/binding, construct/destructor, abi/exception -->

- Function: 0x151dea0 BSShaderAccumulator::BSShaderAccumulator
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: other
- Best score: 730/730 matched code bytes (relocation target mismatch on EH destructor) before the fix
- Attempts: 4

## What differed
All 730 code bytes matched, including both inline smart-pointer cleanups in the exception-handling
unwind funclets, but the comparator reported a relocation target mismatch on one member destructor.
Declaring both `NiPointer` members with the base type `NiRefObject` made MSVC emit the same
decorated destructor name as the global `NiPointer<NiRefObject>` symbol already bound to a
different target address.

## Spellings tried that did not help
- Giving both members `NiPointer<NiRefObject>` and adding a local bind hint: the single decorated
  destructor symbol cannot bind to two distinct concrete smart-pointer destructor targets.
- Making the `NiPointer` destructor non-inline: changed the main body inlining and size.

## Spelling that fixed it
Give each smart-pointer member its own thin derived pointee type so MSVC mangles distinct inline
destructor symbols for the EH unwind funclets:

```cpp
class Unk108Ref : public NiRefObject {};
class Unk158Ref : public NiRefObject {};

NiPointer<Unk108Ref> unk108;
NiPointer<Unk158Ref> unk158;
```
