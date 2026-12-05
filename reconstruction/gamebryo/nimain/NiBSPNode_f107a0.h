// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBSPNode, NiNode, NiAVObject, NiObject, NiRefObject: EXE_RTTI
// NiBSPNode::NiBSPNode, NiMemoryManager369a810::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSPNode::CreateForStream, NiMemoryManager369a810, g_niMemoryManager369a810, g_niMemoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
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

class NiAVObject : public NiObject
{
};

class NiNode : public NiAVObject
{
};

class NiBSPNode : public NiNode
{
public:
    NiBSPNode();

    // Second factory with the same body as CreateObject; builds an empty node for the stream loader.
    static NiObject* CreateForStream();

    // 10
    std::uint8_t unk10[0x138];
};
static_assert(0x148 == sizeof(NiBSPNode), "size the factory asks the heap for");
