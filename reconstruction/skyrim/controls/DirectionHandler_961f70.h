// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DirectionHandler, MenuEventHandler: EXE_RTTI
// DirectionHandler::SendDirectionKey: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyMessageSource961f70, KeyMessageSource961f70::MakeKeyMessage, KeyMessageList961f70, KeyMessageList961f70::Push, InterfaceState961f70, InterfaceState961f70::gap00, InterfaceState961f70::pendingKeys, g_keyMessageSource3210e30, g_interfaceState21a05c8, MenuEventHandler::gap08, DirectionHandler::gap10, direction, keyCode, modifier, repeatIndex, held, message, state: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// Builds the message the menus receive for one key event (defined outside this unit).
class KeyMessageSource961f70
{
public:
    void* MakeKeyMessage(std::uint32_t direction, std::uint32_t keyCode, std::uint32_t modifier,
        std::uint32_t repeatIndex, bool held);
};

class KeyMessageList961f70
{
public:
    void Push(void* message);
};

class InterfaceState961f70
{
public:
    std::uint8_t gap00[0xD0];
    // D0
    KeyMessageList961f70 pendingKeys;
};

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern KeyMessageSource961f70* g_keyMessageSource3210e30;
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern InterfaceState961f70*   g_interfaceState21a05c8;

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    // 08
    std::uint8_t gap08[0x8];
};

class DirectionHandler : public MenuEventHandler
{
public:
    void SendDirectionKey(std::uint32_t direction, std::uint32_t keyCode);

    // 10
    std::uint8_t gap10[0x20];
};
static_assert(0x30 == sizeof(DirectionHandler), "handler footprint");
