// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorExtraDataController, NiColorExtraData, NiExtraData, NiColorInterpolator, NiInterpolator, NiRefObject: EXE_RTTI
// NiColorExtraDataController::CreatePoseInterpolator, NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// colorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, GetColor, color, poseColor, slotIndex, controlledData, unk0C, unk10, unk28, unk50: GUESS(low)
// refCount: GUESS(low)
// alpha, blue, green, red: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};
static_assert(0x10 == sizeof(NiColorA), "four float channels");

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

class NiExtraData : public NiRefObject
{
public:
    // 10
    const char* unk10;
};

class NiColorExtraData : public NiExtraData
{
public:
    NiColorA GetColor() const { return color; }

    // 18
    NiColorA color;
};
static_assert(offsetof(NiColorExtraData, color) == 0x18, "the colour follows the name");

class NiInterpolator : public NiRefObject
{
};

class NiColorInterpolator : public NiInterpolator
{
public:
    explicit NiColorInterpolator(NiColorA poseColor);

    std::uint8_t unk10[0x8];
    // 18
    NiColorA colorValue;
    std::uint8_t unk28[0x10];
};
static_assert(0x38 == sizeof(NiColorInterpolator), "pose colour interpolator size");

class NiColorExtraDataController : public NiRefObject
{
public:
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t slotIndex);

    std::uint8_t unk10[0x40];
    // 50
    const char* unk50;
    // 58
    NiExtraData* controlledData;
};
static_assert(offsetof(NiColorExtraDataController, controlledData) == 0x58, "the controlled extra data pointer");
