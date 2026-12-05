// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, NiTimeController, NiObject, NiRefObject: EXE_RTTI
// BSLagBoneController::BSLagBoneController, NiMemoryManager369a810::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLagBoneController::CreateStreamObject, NiMemoryManager369a810, g_niMemoryManager369a810, g_niMemoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class NiMemoryManager369a810
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
extern NiMemoryManager369a810 g_niMemoryManager369a810;
extern std::int32_t g_niMemoryManagerState369ac98;
void InitNiMemoryManager(NiMemoryManager369a810* manager, std::int32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_niMemoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_niMemoryManager369a810, &g_niMemoryManagerState369ac98);
        }
        return g_niMemoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiTimeController : public NiObject
{
};

class BSLagBoneController : public NiTimeController
{
public:
    BSLagBoneController();

    // Builds an empty controller; a second factory entry with the same body.
    static NiObject* CreateStreamObject();

    // 10
    std::uint8_t unk10[0x60];
};
static_assert(0x70 == sizeof(BSLagBoneController), "the allocation size the factory requests");
