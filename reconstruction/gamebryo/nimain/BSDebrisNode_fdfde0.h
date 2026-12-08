// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDebrisNode, BSRangeNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject: EXE_RTTI; single inheritance in that order
// BSRangeNode::BSRangeNode, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDebrisNode::Functionfdfde0, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, unk08, unk10: GUESS(low)
// Adapted bodies: none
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

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BSNiNode : public NiNode
{
};

class BSRangeNode : public BSNiNode
{
public:
    BSRangeNode();

    std::uint8_t unk10[0x120];
};

class BSDebrisNode : public BSRangeNode
{
public:
    BSDebrisNode() : BSRangeNode() {}

    // A second factory with the same body as the streaming one: a new, default debris node.
    static NiObject* Functionfdfde0();  // compared: 0xfdfde0
};
static_assert(sizeof(BSDebrisNode) == 0x130, "a debris node is 0x130 bytes");
