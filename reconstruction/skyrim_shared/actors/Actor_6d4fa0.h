// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling AutoMemContext via bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6d4fa0, PowerNode_6d4fa0, SpellItem_6d4fa0: GUESS(low) STANDIN
// SetPowerCooldown: CRASHLOGGER_PDB(59818@2026.10.24)
// MemMgrGuard_6d4fa0, MemMgrInst_6d4fa0, MemMgrEnsure_6d4fa0, MemMgrAlloc_6d4fa0, power, cooldown, next, head188, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

extern std::uint32_t MemMgrGuard_6d4fa0;
extern std::uint8_t  MemMgrInst_6d4fa0[1];
void  __cdecl MemMgrEnsure_6d4fa0(void* a_self, std::uint32_t* a_state);
void* __cdecl MemMgrAlloc_6d4fa0(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);

class SpellItem_6d4fa0;

struct PowerNode_6d4fa0
{
    // Allocates node storage from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_6d4fa0 != 2u) {
            MemMgrEnsure_6d4fa0(MemMgrInst_6d4fa0, &MemMgrGuard_6d4fa0);
        }
        return MemMgrAlloc_6d4fa0(MemMgrInst_6d4fa0, a_size, 0u, false);
    }

    // Declares matching delete for the custom allocator.
    static void operator delete(void* a_ptr);

    // Zero-initializes the power cooldown node fields.
    PowerNode_6d4fa0() : power(nullptr), cooldown(0.0f), next(nullptr) {}

    SpellItem_6d4fa0* power;     // 00
    float             cooldown;  // 08
    std::uint32_t     unk0C;     // 0C
    PowerNode_6d4fa0* next;      // 10
};
static_assert(offsetof(PowerNode_6d4fa0, cooldown) == 0x08, "cooldown offset");
static_assert(offsetof(PowerNode_6d4fa0, next) == 0x10, "next offset");
static_assert(sizeof(PowerNode_6d4fa0) == 0x18, "PowerNode_6d4fa0 size");

class Actor_6d4fa0
{
public:
    void SetPowerCooldown(SpellItem_6d4fa0* a_power, float a_cooldown);

    std::uint8_t      unk00[392];  // 000
    PowerNode_6d4fa0* head188;       // 188
};
static_assert(offsetof(Actor_6d4fa0, head188) == 0x188, "head188 offset");
