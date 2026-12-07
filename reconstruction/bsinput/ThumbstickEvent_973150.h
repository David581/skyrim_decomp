// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InputEvent, IDEvent, ThumbstickEvent: EXE_RTTI
// BSFixedString, IDEvent::userEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release, bound by position
// InputEvent::unk08, unk0C, unk10, IDEvent::unk20, unk24, BSFixedString::poolEntry, ThumbstickEvent::unk28, ThumbstickEvent::unk2C: GUESS(low); fields the destructor does not touch, named by offset
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* poolEntry;
};

class InputEvent
{
public:
    // Empty, so only the vtable store of this class remains once it is inlined.
    virtual ~InputEvent() {}

    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    InputEvent* unk10;
};
static_assert(0x18 == sizeof(InputEvent), "the input event base spans 0x18 bytes");

// The event classes declare no destructor: the generated one destroys the strings and then
// runs the base cleanup, without a vtable store of its own.
class IDEvent : public InputEvent
{
public:
    IDEvent();

    // 18
    BSFixedString userEvent;
    // 20
    std::uint32_t unk20;
    // 24
    std::uint32_t unk24;
};
static_assert(0x28 == sizeof(IDEvent), "an id event spans 0x28 bytes");

class ThumbstickEvent : public IDEvent
{
public:
    ThumbstickEvent();  // stand-in: defined in the .cpp so the compiler emits the vtable and the deleting destructor

    // 28
    std::uint32_t unk28;

    // 2C
    std::uint32_t unk2C;
};
static_assert(0x30 == sizeof(ThumbstickEvent), "the deleting destructor frees 0x30 bytes");
