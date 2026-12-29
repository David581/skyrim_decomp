// Source exposure: mixed (community headers, CrashLogger PDB names, merged sibling units and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32KeyboardDevice, BSWin32KeyboardDevice::Process, dInputDevice, diObjData, prevState, curState, capsLockOn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSInputDevice, BSKeyboardDevice: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ~BSIInputDevice, Initialize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDevice::SetButtonState, BSWin32KeyboardDevice::RemapNumpadKey: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, g_directInputManager, g_inputEventQueue, a_timeStep, a_scanCode, a_buttonID, a_timeDiff, a_wasPressed, a_isPressed: GUESS(low)
// MapVirtualKeyA, GetKeyState, ToUnicode: OBSERVED
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "BSDirectInputManager.h"
#include "../unmapped/support/BSInputEventQueue_cfb3f0.h"

extern "C" __declspec(dllimport) unsigned int __stdcall MapVirtualKeyA(unsigned int a_code, unsigned int a_mapType);
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int a_virtKey);
extern "C" __declspec(dllimport) int __stdcall ToUnicode(unsigned int a_virtKey, unsigned int a_scanCode,
    const std::uint8_t* a_keyState, wchar_t* a_buffer, int a_bufferSize, unsigned int a_flags);

// The device interface; only the slots before the override are declared.
class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();      // 00
    virtual void Initialize();      // 01
    virtual void Process(float a_timeStep);  // 02
};

// Partial view of the input device base.
class BSInputDevice : public BSIInputDevice
{
public:
    void SetButtonState(std::uint32_t a_buttonID, float a_timeDiff, bool a_wasPressed, bool a_isPressed);

    std::uint8_t unk08[0x68];  // 08
};

class BSKeyboardDevice : public BSInputDevice
{
};

class BSWin32KeyboardDevice : public BSKeyboardDevice
{
public:
    void Process(float a_timeStep) override;  // 02
    std::uint32_t RemapNumpadKey(std::uint32_t a_scanCode);

    IDirectInputDevice8A* dInputDevice;      // 070
    DIDEVICEOBJECTDATA diObjData[10];        // 078
    std::array<std::uint8_t, 0x100> prevState;  // 168
    std::array<std::uint8_t, 0x100> curState;   // 268
    bool capsLockOn;                         // 368
};
static_assert(offsetof(BSWin32KeyboardDevice, dInputDevice) == 0x70, "dInputDevice offset");
static_assert(offsetof(BSWin32KeyboardDevice, prevState) == 0x168, "prevState offset");
static_assert(offsetof(BSWin32KeyboardDevice, capsLockOn) == 0x368, "capsLockOn offset");

extern BSDirectInputManager* g_directInputManager;
extern BSInputEventQueue* g_inputEventQueue;
