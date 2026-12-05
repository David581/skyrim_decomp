// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData, NiGeometryData, NiObject, NiRefObject: EXE_RTTI
// NiParticlesData::NiParticlesData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesData::CreateObject, NiMemoryManager369a810, Allocate, g_niMemoryManager369a810, g_niMemoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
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

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiGeometryData : public NiObject
{
};

class NiParticlesData : public NiGeometryData
{
public:
    NiParticlesData();

    // The stream's factory for this class: a fresh object made under the particle memory context.
    static NiObject* CreateObject();

    std::uint8_t unk10[0x80];
};
static_assert(0x90 == sizeof(NiParticlesData), "particle data size the factory requests");
