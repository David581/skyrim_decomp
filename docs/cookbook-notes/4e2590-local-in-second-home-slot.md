# 0x4e2590 PathingLockData::Function4e2590

<!-- tags: abi/calling-convention -->

- Function: 0x4e2590 PathingLockData::Function4e2590
- Label: EXE_RTTI (the class); GUESS(low) (the function name)
- Outcome: fixed
- Cause: calling-convention
- Best score: 33/33 (aligned_matching_bytes)
- Attempts: 1 (after two drafter sessions gave up)

## What differed
The function passes the address of a 32-bit local to a helper and returns the value the helper wrote.
Its twin 0x4e25c0 is byte-identical except that the local sits in the first parameter home slot; here
it sits in the second. MSVC places such a local in the home slot of a parameter the function does not
use. A function with no parameters leaves the first slot free; a member function keeps the first slot
for `this`, so the local moves to the second.

The member form is not chosen for the bytes. The executable's RTTI shows 0x4e2590 in slot 1 of
PathingLockData's own vtable, so it is a virtual function of that class whose result happens not to
depend on the object. The home slot only confirms what the vtable already says.

## Spellings tried that did not help
- Static function with a plain local (the twin's form): the local lands in the first home slot.
- A by-value second parameter whose address goes to the helper: the slot is right, but the compiler
  stores the incoming argument at entry, 4 bytes too long.

## Spelling that fixed it
```cpp
class PathingLockData
{
public:
    static void Function0ce2240(std::uint32_t*, const char*, bool);
    virtual ~PathingLockData();               // 00
    virtual std::uint32_t Function4e2590();   // 01, per the vtable
};
std::uint32_t PathingLockData::Function4e2590()
{ std::uint32_t result; Function0ce2240(&result, kPathingLockDataName, false); return result; }
```
When a function's local sits in the second home slot, look for the function in a vtable: a virtual
member that ignores its object is the usual reason. Do not make a function a member without that
kind of evidence.