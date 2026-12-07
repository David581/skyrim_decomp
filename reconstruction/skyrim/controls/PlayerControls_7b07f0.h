// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerControls, PlayerCharacter, AIProcess: EXE_RTTI
// PlayerControlsData, data, moveInputVec, NiPoint2, x, y, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::Function7b07f0, AIProcess::Function7233f0, g_playerCharacter3230778, g_neutralInput331c658, gap00, unk00, unk08, a_other, a_heading: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint2
{
    bool operator!=(const NiPoint2& a_other) const
    {
        return x != a_other.x || y != a_other.y;
    }

    float x;
    float y;
};

extern NiPoint2 g_neutralInput331c658;

class AIProcess
{
public:
    void Function7233f0(float a_heading);
};

class PlayerCharacter
{
public:
    std::uint8_t gap00[0xF8];
    // F8
    AIProcess*   currentProcess;
};

extern PlayerCharacter* g_playerCharacter3230778;

struct PlayerControlsData
{
    // 00
    NiPoint2     moveInputVec;
    std::uint8_t unk08[0x28];
};

class PlayerControls
{
public:
    // While the move stick is off its neutral point, passes the stick heading to the player's process.
    void Function7b07f0();  // compared: 0x7b07f0

    std::uint8_t       unk00[0x24];
    // 24
    PlayerControlsData data;
};
