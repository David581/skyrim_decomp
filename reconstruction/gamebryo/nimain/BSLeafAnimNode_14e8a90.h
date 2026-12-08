// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLeafAnimNode: EXE_RTTI
// BSLeafAnimNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x170 bytes, as in the generated layout
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, BSFadeNode::~BSFadeNode, BSFadeNode::unk128, BSFadeNode::unk12C, BSFadeNode::currentFade, BSFadeNode::unk134, BSFadeNode::unk138, BSFadeNode::unk13C, BSFadeNode::unk140, BSFadeNode::unk144, BSFadeNode::unk148, BSFadeNode::unk14C, BSFadeNode::unk150, BSFadeNode::unk152, BSFadeNode::unk153, BSFadeNode::unk154, BSFadeNode::unk155, BSFadeNode::unk156: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLeafAnimNode::Create14e8a90, BSLeafAnimNode::BSLeafAnimNode, BSLeafAnimNode::~BSLeafAnimNode, BSLeafAnimNode::operator new, BSLeafAnimNode::unk158, BSLeafAnimNode::unk15C, BSLeafAnimNode::unk160, BSLeafAnimNode::unk164, BSLeafAnimNode::unk168, BSLeafAnimNode::unk16C, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiNode.h"

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;
void InitHeap_cde810(void* a_heap, std::uint32_t* a_guard);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);

// The fading scene node the leaf animation node derives from; only its members are declared here.
class BSFadeNode : public NiNode
{
public:
    ~BSFadeNode() override;

    // The fade state from 0x128 to 0x158 in declaration order; only currentFade has a known meaning.
    float unk128;
    float unk12C;
    float currentFade;
    std::uint32_t unk134;
    std::uint32_t unk138;
    std::uint32_t unk13C;
    float unk140;
    std::uint32_t unk144;
    std::uint32_t unk148;
    float unk14C;
    std::uint16_t unk150;
    std::uint8_t unk152;
    std::uint8_t unk153;
    std::uint8_t unk154;
    std::uint8_t unk155;
    std::uint16_t unk156;
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "fade value offset");
static_assert(sizeof(BSFadeNode) == 0x158, "fade node size");

class BSLeafAnimNode : public BSFadeNode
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
    ~BSLeafAnimNode() override;

    static BSLeafAnimNode* Create14e8a90();

    // The leaf animation state; widths follow the generated CrashLogger layout, meanings unknown here.
    float         unk158;  // 158
    float         unk15C;  // 15C
    float         unk160;  // 160
    float         unk164;  // 164
    float         unk168;  // 168
    std::uint32_t unk16C;  // 16C
};
static_assert(offsetof(BSLeafAnimNode, unk158) == 0x158, "leaf state offset");
static_assert(sizeof(BSLeafAnimNode) == 0x170, "leaf animation node size (CrashLogger layout)");
