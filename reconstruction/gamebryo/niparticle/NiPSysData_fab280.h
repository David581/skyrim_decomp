// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData: EXE_RTTI
// NiPSysData::~NiPSysData, NiParticlesData::~NiParticlesData, NiParticleInfo, particleInfo, rotationSpeeds: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager, NiFree, unk08, unkA0: GUESS(low)
// Adapted bodies: none
// Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// MemoryManager: STANDIN GUESS(low); declares only the members this unit uses
class MemoryManager
{
public:
    void Deallocate(void* block, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

// Frees a block from the engine's aligned heap.
void NiFree(void* block);

// Per-particle bookkeeping; arrays of it live on the shared allocator.
struct NiParticleInfo
{
    static void operator delete[](void* block)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        g_memoryManager369a810.Deallocate(block, false);
    }
};

class NiParticlesData
{
public:
    virtual ~NiParticlesData();

    // 08
    std::uint8_t unk08[0x88];
};

class NiPSysData : public NiParticlesData
{
public:
    ~NiPSysData() override;

    // 90
    NiParticleInfo* particleInfo;
    // 98
    float* rotationSpeeds;
    // A0
    std::uint8_t unkA0[0x8];
};
static_assert(0xA8 == sizeof(NiPSysData), "particle system data takes 0xA8 bytes");
