// Source exposure: mixed (community headers, the executable's RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataPoint3Controller, NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiInterpController::CreateBlendInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, slot, managed, accumulate, weightLimit, capacity, unk08, unk10: GUESS(low)
// Adapted bodies: none
// NiBlendPoint3Interpolator: STANDIN EXE_RTTI; its constructor is declared (bool, float, byte), the order our byte match supports; the unit for 0xf73d60 declares (bool, byte, float)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::int32_t alignment, bool aligned);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;

class NiRefObject
{
public:
    // Engine objects come from the game heap, set up on first use.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }

    virtual ~NiRefObject();

    std::uint32_t unk08;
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

class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    // Declared (bool, float, byte), the order our byte match supports. The unit for 0xf73d60
    // declares (bool, byte, float); the two units differ.
    NiBlendPoint3Interpolator(bool managed, float weightLimit, std::uint8_t capacity);

    std::uint8_t unk10[0x48];
};
static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "the point blend interpolator is 0x58 bytes");

class NiFloatsExtraDataPoint3Controller : public NiObject
{
public:
    // The controller's channels blend as points.
    virtual NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t slot, bool managed, bool accumulate, float weightLimit, std::uint8_t capacity) const;  // compared: 0xf7d3b0
};
