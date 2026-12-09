// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController, NiExtraDataController, NiSingleInterpController, NiInterpController, NiTimeController, NiBlendFloatInterpolator, NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiInterpController::CreateBlendInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, MemoryManager::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// GameHeap, g_memoryManager369a810, g_memoryManagerState369ac98, slot, managed, accumulate, threshold, slots, managedByOwner, weightThreshold, arraySize, unk08, unk0C, unk10: GUESS(low); the interpolator constructor's identity and parameters are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_initState);
    void* Allocate(std::size_t a_bytes, std::uint32_t a_alignment, bool a_aligned);
    void Deallocate(void* a_block, bool a_aligned);
};

// the game heap and its one-time setup state (2 once ready)
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager& GameHeap()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

class NiRefObject
{
public:
    static void* operator new(std::size_t a_bytes) { return GameHeap().Allocate(a_bytes, 0, false); }
    static void operator delete(void* a_block) { GameHeap().Deallocate(a_block, false); }

    virtual ~NiRefObject();

    std::uint32_t unk08;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
};

class NiBlendInterpolator : public NiInterpolator
{
};

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    NiBlendFloatInterpolator(bool a_managedByOwner, float a_weightThreshold, std::uint8_t a_arraySize);

    std::uint8_t unk10[0x40];
};
static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "float blend interpolator size");

class NiTimeController : public NiObject
{
};

class NiInterpController : public NiTimeController
{
};

class NiSingleInterpController : public NiInterpController
{
};

class NiExtraDataController : public NiSingleInterpController
{
};

class NiFloatsExtraDataController : public NiExtraDataController
{
public:
    // Blends the controlled floats through a new float blend interpolator.
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_slot, bool a_managed, bool a_accumulate,
        float a_threshold, std::uint8_t a_slots) const;  // compared: 0xf7ca70
};
