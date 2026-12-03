// Source exposure: mixed (sibling symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPCOrbisGamepadDevice, BSPCOrbisGamepadDevice::Reset: SYMBOLS(fo4-pdb)
// GamepadData, TouchPadData, UnusedExtensionData and their fields, previousPadState, previousLT, previousRT, previousLX, previousLY, previousRX, previousRY, currentPadState, currentLT, currentRT, currentLX, currentLY, currentRX, currentRY: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPCOrbisGamepadDevice::pad00, PadState: GUESS(low); pad00 stands in for the device delegate base
#pragma once

#include <cstdint>

struct TouchPadData
{
    std::uint8_t  touchNum;       // 00
    std::uint8_t  pad01[3];       // 01
    std::uint32_t pad04;          // 04
    std::uint8_t  touch_raw[16];  // 08
};
static_assert(sizeof(TouchPadData) == 0x18, "TouchPadData size");

struct UnusedExtensionData
{
    std::uint32_t extUnitId;   // 00
    std::uint8_t  pad04;       // 04
    std::uint8_t  dataLength;  // 05
    std::uint8_t  data[10];    // 06
};
static_assert(sizeof(UnusedExtensionData) == 0x10, "UnusedExtensionData size");

struct GamepadData
{
    std::uint32_t       buttonState;       // 00
    std::uint8_t        rawLeftStickX;     // 04
    std::uint8_t        rawLeftStickY;     // 05
    std::uint8_t        rawRightStickX;    // 06
    std::uint8_t        rawRightStickY;    // 07
    std::uint8_t        rawLeftTrigger;    // 08
    std::uint8_t        rawRightTrigger;   // 09
    std::uint8_t        pad0A[2];          // 0A
    float               orientation[4];    // 0C
    float               acceleration[3];   // 1C
    float               angularVelocity[3];  // 28
    TouchPadData        touchPadData;      // 34
    bool                padConnected;      // 4C
    std::uint8_t        pad4D[3];          // 4D
    std::uint64_t       timestamp;         // 50
    UnusedExtensionData unusedExtData;     // 58
    std::uint8_t        connectedCount;    // 68
    std::uint8_t        pad69[2];          // 69
    std::uint8_t        specialDataLen;    // 6B
    std::uint8_t        specialData[12];   // 6C
};
static_assert(sizeof(GamepadData) == 0x78, "GamepadData size");

class BSPCOrbisGamepadDevice
{
public:
    void Reset();  // compared: 0xe7c2d0

    std::uint8_t pad00[0xD8];
    GamepadData  previousPadState;  // D8
    float        previousLT;        // 150
    float        previousRT;        // 154
    float        previousLX;        // 158
    float        previousLY;        // 15C
    float        previousRX;        // 160
    float        previousRY;        // 164
    GamepadData  currentPadState;   // 168
    float        currentLT;         // 1E0
    float        currentRT;         // 1E4
    float        currentLX;         // 1E8
    float        currentLY;         // 1EC
    float        currentRX;         // 1F0
    float        currentRY;         // 1F4
};
static_assert(sizeof(BSPCOrbisGamepadDevice) == 0x1F8, "BSPCOrbisGamepadDevice size");
