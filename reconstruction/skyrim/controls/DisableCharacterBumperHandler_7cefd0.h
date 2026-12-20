// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// DisableCharacterBumperHandler, DisableCharacterBumperHandler::Handle_140723110: CRASHLOGGER_PDB(59818@2026.10.24)
// BumperLoadedData_7cefd0, BumperController_7cefd0, BumperActor_7cefd0, BumperQueue_7cefd0, g_bumperQueue_7cefd0, IsTaskPoolRequired_7cefd0, QueueBumperChange, GetController, GetRadius, SetBumperEnabled, loadedData, maxRadius, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BumperLoadedData_7cefd0
{
    std::uint8_t unknown00[0x20];  // 00
    float maxRadius;               // 20
};

class BumperController_7cefd0
{
public:
    void SetBumperEnabled(bool a_enable);  // external: 0x1064810
};

class BumperActor_7cefd0
{
public:
    BumperController_7cefd0* GetController();  // external: 0x675310
    float GetRadius();                         // external: 0x2f5860

    std::uint8_t unknown00[0x68];          // 00
    BumperLoadedData_7cefd0* loadedData;   // 68
};

class BumperQueue_7cefd0
{
public:
    void QueueBumperChange(BumperActor_7cefd0* a_actor, bool a_enable);  // external: 0x6688b0
};

extern BumperQueue_7cefd0* g_bumperQueue_7cefd0;

bool IsTaskPoolRequired_7cefd0();  // external: 0x6e49e0

class DisableCharacterBumperHandler
{
public:
    bool Handle(BumperActor_7cefd0* a_actor);       // compared: 0x7cefd0
};
