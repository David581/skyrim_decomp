// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorAcquireResource, CombatBehaviorAcquireResource::Enter, CombatBehaviorThread, CombatBehaviorThread::Ascend: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatResource_872020, CombatThread_872020, g_tlsCombatThread_872020, TryAcquire, SetResult, Ascend, resource, priority, flags, threadFlags, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatThread_872020
{
public:
    void SetResult(bool a_value);  // external: 0x8732d0
    void Ascend();                 // external: 0x872fa0

    std::uint8_t unknown00[0x150];  // 000
    std::uint32_t threadFlags;      // 150
};

class CombatResource_872020
{
public:
    bool TryAcquire(CombatThread_872020* a_thread, std::uint32_t a_priority, bool a_flag);  // external: 0x8717c0
};

extern __declspec(thread) CombatThread_872020* g_tlsCombatThread_872020;

class CombatBehaviorAcquireResource
{
public:
    void Enter();  // compared: 0x872020

    CombatResource_872020* resource;  // 00
    std::uint32_t priority;           // 08
    std::uint8_t flags;               // 0C
};
static_assert(sizeof(CombatBehaviorAcquireResource) == 0x10, "CombatBehaviorAcquireResource size");
