# 0x5b8600 KinectMenu::Slot01

<!-- tags: abi/virtual -->

- Function: 0x5b8600 KinectMenu::Slot01
- Label: GUESS(low)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 20/20 (aligned_matching_bytes)
- Attempts: 2

## What differed
The function moves `this` back by the size of the primary base (0x30) before calling a method of the
whole object, then returns zero. This is not a thunk: it is the body of an override of a virtual that a
secondary base introduces. MSVC compiles such an override to be entered with `this` pointing at that
base's subobject, so the body adjusts `this` itself whenever it uses the whole object. The first draft
returned `bool`; the target clears the full 32-bit return register, so the slot returns a 32-bit value.

## Spellings tried that did not help
- `bool` return with `return false;`: byte-sized clear of the return register, one instruction differs.

## Spelling that fixed it
```cpp
class Primary { public: virtual ~Primary(); std::uint64_t unk08[0x5]; };   // 0x30 bytes
class Handler { public: virtual ~Handler(); virtual std::uint32_t Slot01(void*) = 0; };
class KinectMenu : public Primary, public Handler
{ public: void Function5b8620(); std::uint32_t Slot01(void*) override; };
std::uint32_t KinectMenu::Slot01(void*) { Function5b8620(); return 0; }
```
A pointer adjustment by minus the primary-base size at entry, followed by a call on the whole object,
points to this shape: give the class its primary base at the right size and declare the virtual in the second base.
