// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EnableCharacterBumperHandler, EnableCharacterBumperHandler::Handle_140723070: CRASHLOGGER_PDB(59818@2026.10.24)
// BumperLoadedData_7cef30, BumperController_7cef30, BumperActor_7cef30, BumperQueue_7cef30, g_bumperQueue_7cef30, IsTaskPoolRequired_7cef30, QueueBumperChange, GetController, GetRadius, SetBumperEnabled, loadedData, maxRadius, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BumperLoadedData_7cef30
{
    std::uint8_t unknown00[0x20];  // 00
    float maxRadius;               // 20
};

class BumperController_7cef30
{
public:
    void SetBumperEnabled(bool a_enable);  // external: 0x1064810
};

class BumperActor_7cef30
{
public:
    BumperController_7cef30* GetController();  // external: 0x675310
    float GetRadius();                         // external: 0x2f5860

    std::uint8_t unknown00[0x68];          // 00
    BumperLoadedData_7cef30* loadedData;   // 68
};

class BumperQueue_7cef30
{
public:
    void QueueBumperChange(BumperActor_7cef30* a_actor, bool a_enable);  // external: 0x6688b0
};

extern BumperQueue_7cef30* g_bumperQueue_7cef30;

bool IsTaskPoolRequired_7cef30();  // external: 0x6e49e0

class EnableCharacterBumperHandler
{
public:
    bool Handle(BumperActor_7cef30* a_actor);       // compared: 0x7cef30
};
