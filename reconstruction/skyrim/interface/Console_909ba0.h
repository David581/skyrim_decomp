// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling decompilation sources through the included headers and by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4.cpp:21 resembles BSTSingletonSDM::BSTSingletonSDM (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Console, CreateGlobals, ConsoleState, gConsoleState: from skyrim/interface/Console_909da0.h, labelled there
// BSInputDeviceManager, GetDeviceMappingKey: from bsinput/BSInputDeviceManager_cf9740.h, labelled there
// BSFixedString: from bscore/FixedStrings_1544f0.h, labelled there
// Function90ec30: from unmapped/support/FreeFunction_90ec30.h, labelled there
// ConsoleHotkeyManager, BSTEventSink, InputEvent, BSTSingletonSDM: EXE_RTTI; the class sits in an unnamed namespace in the image; the merged ConsoleHotkeyManager_90cfb0.h gives it 0x10 bytes, of which the code here sets only the table pointer
// InputEventSource644f40, AddEventSink, a_sink, g_inputDeviceManager3204b30: GUESS(low)
// Event, Owner, Instance, Create, g_consoleHotkeyManager3256090, g_hotkeyManagerBuffer32560a0: GUESS(low)
// kLeftShiftName1970ae8, kLeftCtrlName1970af0, kLeftAltName1970af8, kRightShiftName1970b00, kRightCtrlName1970b08, kRightAltName1970b10: GUESS(low); the texts are the names of the modifier keys
// g_leftShiftKey20ba968, g_leftCtrlKey20ba96c, g_leftAltKey20ba970, g_rightShiftKey20ba974, g_rightCtrlKey20ba978, g_rightAltKey20ba97c, kKeyboard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../bsinput/BSInputDeviceManager_cf9740.h"
#include "../../unmapped/support/FreeFunction_90ec30.h"
#include "Console_909da0.h"

class InputEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

// guess: the part of the input device manager that hands out input events.
class InputEventSource644f40
{
public:
    void AddEventSink(BSTEventSink<InputEvent*>* a_sink);  // callee at 0x644f40
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30

class ConsoleHotkeyManager;
extern ConsoleHotkeyManager* g_consoleHotkeyManager3256090;    // data at 0x3256090
extern std::uint64_t         g_hotkeyManagerBuffer32560a0[2];  // data at 0x32560a0, the place of the one instance

// The base of a class with one instance, which lives in a static buffer.
template <class Owner>
struct BSTSingletonSDM
{
    BSTSingletonSDM() { Instance() = static_cast<Owner*>(this); }
    ~BSTSingletonSDM() { Instance() = nullptr; }

    // Makes the instance unless there is one.
    static void Create()
    {
        if (!Instance()) {
            Instance() = ::new (g_hotkeyManagerBuffer32560a0) Owner();
        }
    }

    static Owner*& Instance() { return g_consoleHotkeyManager3256090; }
};

// The singleton base comes first: the exception data undoes it last.
// guess: watches the keys for the shortcuts of the console.
class ConsoleHotkeyManager : public BSTSingletonSDM<ConsoleHotkeyManager>, public BSTEventSink<InputEvent*>
{
public:
    // The device manager is also the source of the input events; the included view of it leaves that base out.
    ConsoleHotkeyManager() { reinterpret_cast<InputEventSource644f40*>(g_inputDeviceManager3204b30)->AddEventSink(this); }
    ~ConsoleHotkeyManager() override;
};

// The names of the modifier keys.
extern const char kLeftShiftName1970ae8[];  // 0x1970ae8
extern const char kLeftCtrlName1970af0[];  // 0x1970af0
extern const char kLeftAltName1970af8[];  // 0x1970af8
extern const char kRightShiftName1970b00[];  // 0x1970b00
extern const char kRightCtrlName1970b08[];  // 0x1970b08
extern const char kRightAltName1970b10[];  // 0x1970b10

// Their key codes on the keyboard.
extern std::uint32_t g_leftShiftKey20ba968;  // data at 0x20ba968
extern std::uint32_t g_leftCtrlKey20ba96c;  // data at 0x20ba96c
extern std::uint32_t g_leftAltKey20ba970;  // data at 0x20ba970
extern std::uint32_t g_rightShiftKey20ba974;  // data at 0x20ba974
extern std::uint32_t g_rightCtrlKey20ba978;  // data at 0x20ba978
extern std::uint32_t g_rightAltKey20ba97c;  // data at 0x20ba97c
