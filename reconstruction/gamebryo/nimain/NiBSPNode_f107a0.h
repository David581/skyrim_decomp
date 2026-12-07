// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBSPNode, NiNode, NiAVObject, NiObject, NiRefObject: EXE_RTTI
// NiBSPNode::NiBSPNode, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSPNode::CreateForStream, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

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
