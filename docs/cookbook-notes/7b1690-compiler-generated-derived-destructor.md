# 0x7b1690 ButtonEvent::~ButtonEvent

<!-- tags: abi/virtual -->

- Function: 0x7b1690 ButtonEvent::~ButtonEvent (also 0x7b16d0 IDEvent::~IDEvent, 0x7b1710 MotionGestureEvent::~MotionGestureEvent)
- Label: EXE_RTTI
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 34/34 (aligned_matching_bytes)
- Attempts: 1 each (after six drafter sessions gave up on the three)

## What differed
Each destructor destroys the string member at 0x18 and only then stores one vtable, InputEvent's. A
user-declared destructor always stores the class's own vtable first, so every draft came out either 19
bytes (own store first, tail jump to the member destructor) or 44 bytes (own store kept, then the
base's). The owners come from the executable's RTTI: each function is reached only from exception
cleanup in code that builds that class, and IDEvent's is the base cleanup in its derived classes'
constructors. ButtonEvent, MotionGestureEvent and SixaxisEvent derive from IDEvent, which derives from
InputEvent.

## Spellings tried that did not help
- A user-declared destructor with an empty body: own vtable stored first.
- The same declared `~ButtonEvent() override;` and defined `= default` out of line: still stores it.
- A base with an inline empty destructor plus a user-declared derived destructor: 44 bytes.
- Writing the vtable pointer by hand matches the bytes but is a fake match (rule 28).

## Spelling that fixed it
```cpp
class InputEvent { public: virtual ~InputEvent() {} std::uint64_t unk08; InputEvent* unk10; };
class IDEvent : public InputEvent { public: IDEvent(); BSFixedString userEvent; std::uint32_t unk20; };
class ButtonEvent : public IDEvent { public: ButtonEvent(); std::uint64_t unk28; };
ButtonEvent::ButtonEvent() {}   // stand-in so the compiler emits the class and its destructor
// CI hash: 0x7b1690 ??1ButtonEvent@@UEAA@XZ
```
Declare no destructor at all in the derived classes. The compiler-generated destructor drops the
class's own vtable store and inlines the base's empty one, which leaves exactly the shape above.
