// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundAABB: EXE_RTTI
// BSMultiBoundAABB size: CRASHLOGGER_PDB(59818@2026.10.24); 0x40 bytes, as in the generated layout
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundShape, BSMultiBoundShape::~BSMultiBoundShape, BSMultiBoundShape::unk10, BSMultiBoundAABB::~BSMultiBoundAABB, BSMultiBoundAABB::center, BSMultiBoundAABB::size, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundAABB::Create, BSMultiBoundShape::unk14, BSMultiBoundAABB::unk18, BSMultiBoundAABB::unk28, BSMultiBoundAABB::unk38, BSMultiBoundAABB::unk3C, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;
void  InitHeap_cde810(void* a_heap, std::uint32_t* a_guard);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// The shape base of the multi-bound volumes; only the members are declared, its own virtuals are not used here.
class BSMultiBoundShape : public NiObject
{
public:
    ~BSMultiBoundShape() override;

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "multi-bound shape base size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap_cde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return AllocateFromHeap_cde250(&g_memoryManager369a810, a_size, 0u, false);
    }

    BSMultiBoundAABB();
    ~BSMultiBoundAABB() override;

    static BSMultiBoundAABB* Create();

    std::uint32_t unk18;  // 18
    NiPoint3      center; // 1C, the box centre
    std::uint32_t unk28;  // 28
    NiPoint3      size;   // 2C, the box half extents (a guess)
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(offsetof(BSMultiBoundAABB, center) == 0x1C, "box centre offset");
static_assert(offsetof(BSMultiBoundAABB, size) == 0x2C, "box extent offset");
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "bound box size (CrashLogger layout)");
