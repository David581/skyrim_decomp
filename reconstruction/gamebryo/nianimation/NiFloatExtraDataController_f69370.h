// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatExtraDataController, NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiInterpController::CreateBlendInterpolator, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager, slotIndex, managedByOwner, accumulateMotion, minWeight, slotCount, unk08: GUESS(low)
// Adapted bodies: none
// NiBlendFloatInterpolator: STANDIN EXE_RTTI; its constructor is declared (bool, float, byte), the order our byte match supports; the unit for 0xf689d0 declares (bool, byte, float)
#pragma once

#include <cstddef>
#include <cstdint>

// MemoryManager: STANDIN GUESS(low); declares only the members this unit uses
class MemoryManager
{
public:
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

class NiRefObject
{
public:
    // Engine objects come from the shared allocator, which is set up on first use.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    virtual ~NiRefObject();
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
    // Declared (bool, float, byte), the order our byte match supports. The unit for 0xf689d0
    // declares (bool, byte, float); the two units differ.
    NiBlendFloatInterpolator(bool managedByOwner, float minWeight, std::uint8_t slotCount);

    // 08
    std::uint8_t unk08[0x48];
};
static_assert(0x50 == sizeof(NiBlendFloatInterpolator), "the float blend interpolator takes 0x50 bytes");

class NiFloatExtraDataController
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t slotIndex, bool managedByOwner, bool accumulateMotion, float minWeight, std::uint8_t slotCount) const;
};
