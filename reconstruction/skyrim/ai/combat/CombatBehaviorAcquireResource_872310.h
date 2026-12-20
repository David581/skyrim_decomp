// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorAcquireResource, CombatResourceCtx, CombatBehaviorThread, g_currentCombatThread, pad00, m_ctx: GUESS(low) STANDIN
// CombatBehaviorAcquireResource::Abort, CombatBehaviorThread::Ascend: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatResourceCtx
{
    void Cancel();  // external

    std::uint8_t pad00[0x138];  // 00
    void* activeHandle;         // 138
};
static_assert(offsetof(CombatResourceCtx, activeHandle) == 0x138, "CombatResourceCtx::activeHandle offset");

struct CombatBehaviorThread
{
    void Ascend();  // external

    std::uint8_t pad00[0x150];  // 00
    std::uint32_t flags150;     // 150
};
static_assert(offsetof(CombatBehaviorThread, flags150) == 0x150, "CombatBehaviorThread::flags150 offset");

extern thread_local CombatBehaviorThread* g_currentCombatThread;

class CombatBehaviorAcquireResource
{
public:
    void Abort();  // compared: 0x872310

    std::uint8_t pad00[0x10];  // 00
    CombatResourceCtx* m_ctx;  // 10
};
static_assert(offsetof(CombatBehaviorAcquireResource, m_ctx) == 0x10, "CombatBehaviorAcquireResource::m_ctx offset");
