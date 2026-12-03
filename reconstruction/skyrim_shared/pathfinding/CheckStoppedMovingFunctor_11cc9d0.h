// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CheckStoppedMovingFunctor, CheckStoppedMovingFunctor::IsEndReached: CRASHLOGGER_PDB(59818@2026.10.24)
// PathState11cc9d0, PathState11cc9d0::pad00, PathState11cc9d0::mover, Mover11cc9d0, Mover11cc9d0::Slot00 through Slot04, Mover11cc9d0::GetSpeed, g_stoppedSpeedThreshold: GUESS(low)
#pragma once

#include <cstdint>

class Mover11cc9d0
{
public:
    virtual ~Mover11cc9d0();          // 00
    virtual void  Slot01();           // 01
    virtual void  Slot02();           // 02
    virtual void  Slot03();           // 03
    virtual void  Slot04();           // 04
    virtual float GetSpeed();         // 05
};

struct PathState11cc9d0
{
    std::uint8_t  pad00[0x28];  // 00
    Mover11cc9d0* mover;        // 28
};

extern const float g_stoppedSpeedThreshold;

struct CheckStoppedMovingFunctor
{
    bool IsEndReached(PathState11cc9d0& a_state);  // compared: 0x11cc9d0
};
