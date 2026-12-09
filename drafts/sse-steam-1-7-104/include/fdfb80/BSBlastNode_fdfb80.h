// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBlastNode, BSRangeNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject: EXE_RTTI; one inheritance chain in that order
// BSRangeNode::BSRangeNode, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, MemoryManager::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBlastNode::Functionfdfb80, GameHeap, g_memoryManager369a810, g_memoryManagerState369ac98, refs, unk0C, unk10: GUESS(low)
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

    std::uint32_t refs;
    std::uint32_t unk0C;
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

class BSBlastNode : public BSRangeNode
{
public:
    BSBlastNode() {}

    // Creates a default blast node on the game heap.
    static NiObject* Functionfdfb80();  // compared: 0xfdfb80
};
static_assert(sizeof(BSBlastNode) == 0x130, "blast node object size");
