// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerControls, PlayerCharacter, PlayerCamera, AIProcess: EXE_RTTI
// PlayerControlsData, data, lookInputVec, NiPoint2, x, y, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::Function7b0790, AIProcess::Function7234b0, PlayerCamera::Function8f8ff0, g_playerCharacter3230778, g_playerCamera31a5478, kPi, gap00, unk00, unk08, unk10, a_turn: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint2
{
    float x;
    float y;
};

class AIProcess
{
public:
    void Function7234b0(float a_turn);
};

class PlayerCharacter
{
public:
    std::uint8_t gap00[0xF8];
    // F8
    AIProcess*   currentProcess;
};

class PlayerCamera
{
public:
    bool Function8f8ff0();
};

extern PlayerCharacter* g_playerCharacter3230778;
extern PlayerCamera*    g_playerCamera31a5478;

// Half a turn in radians.
constexpr float kPi = 3.14159265f;

struct PlayerControlsData
{
    std::uint8_t unk00[0x8];
    // 08
    NiPoint2     lookInputVec;
    std::uint8_t unk10[0x20];
};

class PlayerControls
{
public:
    // Passes the horizontal look input, scaled to radians, to the player's process unless the camera claims it.
    void Function7b0790();  // compared: 0x7b0790

    std::uint8_t       unk00[0x24];
    // 24
    PlayerControlsData data;
};
