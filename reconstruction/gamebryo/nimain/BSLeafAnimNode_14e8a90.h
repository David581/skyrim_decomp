// Source exposure: mixed (the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLeafAnimNode: EXE_RTTI
// BSLeafAnimNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x170 bytes, as in the generated layout
// BSLeafAnimNode::Create14e8a90, BSLeafAnimNode::BSLeafAnimNode, BSLeafAnimNode::operator new, BSLeafAnimNode::data00, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;
void InitHeap_cde810(void* a_heap, std::uint32_t* a_guard);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);

class BSLeafAnimNode
{
public:
    // Scene nodes come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap_cde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return AllocateFromHeap_cde250(&g_memoryManager369a810, a_size, 0u, false);
    }

    BSLeafAnimNode();

    static BSLeafAnimNode* Create14e8a90();

    std::uint8_t data00[0x170];
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "leaf animation node size (CrashLogger layout)");
