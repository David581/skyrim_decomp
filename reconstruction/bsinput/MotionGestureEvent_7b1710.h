// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// InputEvent, IDEvent, MotionGestureEvent: EXE_RTTI; MotionGestureEvent derives from IDEvent, which derives from InputEvent
// IDEvent::userEvent, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release at 0xeb1100, bound by position
// InputEvent::unk08, InputEvent::unk10, IDEvent::unk20, MotionGestureEvent::unk28, MotionGestureEvent::unk30: GUESS(low); unused fields named by their offsets
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;  // 00
};

class InputEvent
{
public:
    virtual ~InputEvent() {}  // 00; empty, so only its vtable store remains after inlining

    std::uint64_t unk08;  // 08
    InputEvent*   unk10;  // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

// IDEvent and its derived classes declare no destructor: the compiler-generated one destroys
// userEvent and then runs InputEvent's, and it drops the class's own vtable store.
class IDEvent : public InputEvent
{
public:
    IDEvent();

    BSFixedString userEvent;  // 18
    std::uint32_t unk20;      // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class MotionGestureEvent : public IDEvent
{
public:
    MotionGestureEvent();  // stand-in: defined in the .cpp so the compiler emits the class's vtable and destructor

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MotionGestureEvent) == 0x38, "MotionGestureEvent size");

