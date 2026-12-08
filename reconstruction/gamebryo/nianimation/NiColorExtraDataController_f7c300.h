// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorExtraDataController, NiBlendColorInterpolator, NiBlendInterpolator, NiInterpolator, NiRefObject: EXE_RTTI
// NiColorExtraDataController::CreateBlendInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, slotIndex, ownerManaged, sumsAnimations, minimumWeight, entryCount, unk0C, unk10, unk48: GUESS(low)
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiInterpolator : public NiRefObject
{
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    std::uint8_t unk10[0x38];
};
static_assert(0x48 == sizeof(NiBlendInterpolator), "blend interpolator base size");

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    NiBlendColorInterpolator(bool ownerManaged, float minimumWeight, std::uint8_t entryCount);

    std::uint8_t unk48[0x18];
};
static_assert(0x60 == sizeof(NiBlendColorInterpolator), "colour blend interpolator size");

class NiColorExtraDataController : public NiRefObject
{
public:
    virtual NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t slotIndex, bool ownerManaged, bool sumsAnimations, float minimumWeight, std::uint8_t entryCount) const;
};
