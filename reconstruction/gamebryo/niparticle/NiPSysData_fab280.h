// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysData, NiParticlesData: EXE_RTTI
// NiPSysData::~NiPSysData, NiParticlesData::~NiParticlesData, NiParticleInfo, particleInfo, rotationSpeeds: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager369a810, g_memoryManagerGuard369ac98, InitMemoryManager, NiFree, unk08, unkA0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// MemoryManager: STANDIN GUESS(low); the allocator object the image reads, with its once-init guard
class MemoryManager
{
public:
    void Deallocate(void* block, bool alignmentRequired);
};
extern MemoryManager g_memoryManager369a810;
extern std::int32_t g_memoryManagerGuard369ac98;
void InitMemoryManager(MemoryManager* manager, std::int32_t* guard);

// Frees a block from the engine's aligned heap.
void NiFree(void* block);

// Per-particle bookkeeping; arrays of it live on the shared allocator.
struct NiParticleInfo
{
    static void operator delete[](void* block)
    {
        if (g_memoryManagerGuard369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_memoryManagerGuard369ac98);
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
