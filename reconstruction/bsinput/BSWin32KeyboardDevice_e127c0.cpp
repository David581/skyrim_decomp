// Source exposure: mixed (community headers, CrashLogger PDB names, merged sibling units and the pinned image listing).
// Code origin: written from the pinned image listing; RemapNumpadKey repeats the merged body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe127c0 BSWin32KeyboardDevice::Process
// Adapted bodies: BSWin32KeyboardDevice::RemapNumpadKey from the merged unmapped/support/BSWin32KeyboardDevice_e12c40.cpp
#include "BSWin32KeyboardDevice_e127c0.h"

#include <cstring>

// Translates keypad scan codes to characters while Num Lock is on.
inline std::uint32_t BSWin32KeyboardDevice::RemapNumpadKey(std::uint32_t a_scanCode)
{
    std::uint32_t character = 0;
    if (GetKeyState(0x90) == 1) {
        switch (a_scanCode) {
        case 0x52: character = '0'; break;
        case 0x4F: character = '1'; break;
        case 0x50: character = '2'; break;
        case 0x51: character = '3'; break;
        case 0x4B: character = '4'; break;
        case 0x4C: character = '5'; break;
        case 0x4D: character = '6'; break;
        case 0x47: character = '7'; break;
        case 0x48: character = '8'; break;
        case 0x49: character = '9'; break;
        case 0x53: character = '.'; break;
        case 0xB5: character = 0x2F; break;  // the slash
        }
    }
    return character;
}

// Reads the buffered key events, reports button changes and typed characters, then reports held keys.
void BSWin32KeyboardDevice::Process(float a_timeStep)
{
    std::uint32_t numEvents = 10;
    std::memcpy(prevState.data(), curState.data(), curState.size());
    // The manager's declared parameter is a pointer to a pointer; the device fills the event array itself.
    g_directInputManager->GetDeviceData(dInputDevice, &numEvents,
        reinterpret_cast<DIDEVICEOBJECTDATA**>(diObjData));

    for (std::uint32_t i = 0; i < numEvents; ++i) {
        const std::uint32_t scanCode = diObjData[i].ofs;
        const std::uint32_t data = diObjData[i].data;
        const std::uint32_t virtKey = MapVirtualKeyA(scanCode, 1);

        const std::uint8_t previous = curState[scanCode];
        prevState[scanCode] = previous;
        curState[scanCode] = data & 0x80;

        if (scanCode != 0xF || (!curState[0x38] && !curState[0xB8] && !curState[0x2A] && !curState[0x36])) {
            SetButtonState(scanCode, a_timeStep, previous != 0, static_cast<std::uint8_t>(data) >> 7);
        }

        if (data) {
            std::uint32_t character = RemapNumpadKey(scanCode);
            if (!character && virtKey) {
                static std::uint8_t keyboardState[0x100];
                // Virtual keys 0x10, 0x11 and 0x12 are Shift, Control and Alt.
                const bool leftShift = (curState[0x2A] & 0x80) != 0;
                const bool rightShift = (curState[0x36] & 0x80) != 0;
                wchar_t buffer[2] = {};
                if ((curState[0x3A] & 0x80) && !(prevState[0x3A] & 0x80)) {
                    capsLockOn = !capsLockOn;
                }
                // Caps Lock turns the meaning of Shift around: the key counts as held when just one of the two is on.
                const bool noShift = !rightShift && !leftShift;
                keyboardState[0x10] = noShift != !capsLockOn ? 0x80 : 0;
                const std::uint8_t alt = (curState[0xB8] & 0x80) || (curState[0x38] & 0x80) ? 0x80 : 0;
                keyboardState[0x11] = alt;
                keyboardState[0x12] = alt;
                if (ToUnicode(virtKey, scanCode, keyboardState, buffer, 2, 0) == 1) {
                    character = buffer[0];
                }
            }
            if (character) {
                g_inputEventQueue->EnqueueCharEvent(character);
            }
        }
    }

    for (std::uint32_t key = 0; key < 0x100; ++key) {
        if (prevState[key] && curState[key]) {
            SetButtonState(key, a_timeStep, true, true);
        }
    }
}
