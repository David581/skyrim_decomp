// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from CrashLogger PDB declarations and the pinned image listing; the group data now has a real critical section.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager, BSWin32TaskletManager::CloseTaskGroupData, BSTaskletGroupData, allComplete, completionSemaphore, lock, cancelled, totalTaskCount, completedTaskCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskletGroupData::Unk_01, unk40, unk41, unk43, unk44, a_data, closed: GUESS(low)
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/CriticalSection_e6ec80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/CriticalSection_e6ec80.h"

// The tasklets that are waited for together.
class BSTaskletGroupData
{
public:
    virtual ~BSTaskletGroupData();  // 00
    virtual void Unk_01();          // 01

    bool            allComplete;          // 08
    void*           completionSemaphore;  // 10
    CriticalSection lock;                 // 18
    bool            unk40;                // 40; set while the group is in use (a guess)
    bool            unk41;                // 41; set while the group takes tasklets (a guess)
    bool            cancelled;            // 42
    std::uint8_t    unk43;                // 43
    std::uint32_t   unk44;                // 44
    std::int32_t    totalTaskCount;       // 48
    std::int32_t    completedTaskCount;   // 4C
};
static_assert(offsetof(BSTaskletGroupData, lock) == 0x18, "BSTaskletGroupData::lock offset");
static_assert(offsetof(BSTaskletGroupData, unk40) == 0x40, "BSTaskletGroupData::unk40 offset");
static_assert(sizeof(BSTaskletGroupData) == 0x50, "BSTaskletGroupData size");

// Partial view: the base class, the other virtual functions and the members are left out.
class BSWin32TaskletManager
{
public:
    bool CloseTaskGroupData(BSTaskletGroupData* a_data);  // 07, compared: 0xec5690
};
