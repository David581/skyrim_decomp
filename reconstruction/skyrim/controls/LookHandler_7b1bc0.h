// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LookHandler, PlayerInputHandler, InputEvent, IDEvent: EXE_RTTI
// inputEventHandlingEnabled, userEvent, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString, chars, unk08, unk09, gap10, unk18, unk20, unk40: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* chars;
};

class InputEvent
{
public:
    virtual ~InputEvent() {}

    std::uint64_t unk08;
    InputEvent*   unk10;
};

// No destructor is declared: the generated one releases the event name and runs InputEvent's.
class IDEvent : public InputEvent
{
public:
    // 18
    BSFixedString userEvent;
    std::uint32_t unk20;
};
static_assert(0x28 == sizeof(IDEvent), "an id event is 0x28 bytes");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() {}

    // 08
    bool          inputEventHandlingEnabled;
    std::uint8_t  unk09[0x7];
};

struct LookHandler : public PlayerInputHandler
{
    LookHandler();

    std::uint64_t gap10;
    // 18
    IDEvent       unk18;
    std::uint8_t  unk40[0x78];
};
static_assert(0xB8 == sizeof(LookHandler), "the deleting destructor frees 0xB8 bytes");
