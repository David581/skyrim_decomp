// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; CrashLogger PDB names, a sibling decompilation and community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; changed after the first review: the thread has its members in place of a byte array, and the names have labels
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function870740, Owner_870740, Item_870740, ThreadContext_870740, LoadBuffer_870740, SubObjA_870740, SubObjB_870740, StackFrame_870740, LoadItem_870740, g_tlsContext_870740: GUESS(low) STANDIN; the members and parameters too; by the run-time type information the caller at 0x874ff0 belongs to the node of CombatBehaviorParallel, so the owner is that behavior, an item a CombatBehaviorThread, subA138 a node of the behavior tree and subB158 a CombatBehaviorController
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged headers that name 0x637e70
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct SubObjA_870740;
struct SubObjB_870740;

// A node of the behavior tree and where the object of the behavior stands in the buffer.
struct StackFrame_870740
{
    SubObjA_870740* node;      // 00
    std::uint32_t   position;  // 08
};
static_assert(sizeof(StackFrame_870740) == 0x10, "StackFrame_870740 size");

// A thread of combat behaviors; the layout is that of the merged CombatBehaviorThread of
// skyrim/ai/combat/CombatBehaviorThread.h.
struct Item_870740
{
    Item_870740(SubObjB_870740* a_subB, Item_870740* a_ctx);  // callee at 0x872ae0

    void Init(SubObjA_870740* a_subA);  // callee at 0x873020

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    char*         buffer;         // 000
    std::uint32_t bufferSize;     // 008
    std::uint32_t bufferUsed;     // 00C
    std::uint32_t frameCapacity;  // 010, the top bit says that the frames are stored here
    union
    {
        StackFrame_870740* frameHeap;
        StackFrame_870740  frames[16];
    };  // 018
    std::uint32_t   frameCount;     // 118
    std::uint32_t   unk11C;         // 11C
    std::uint32_t   position;       // 120
    void*           context;        // 128
    std::uint32_t   contextOffset;  // 130
    SubObjA_870740* subA138;        // 138
    SubObjA_870740* unk140;         // 140
    std::uint32_t   unk148;         // 148
    std::uint32_t   state;          // 14C
    std::uint32_t   flags;          // 150
    std::uint32_t   threadID;       // 154
    SubObjB_870740* subB158;        // 158
    Item_870740*    parent;         // 160
    std::uint32_t   childCapacity;  // 168, the top bit says that the children are stored here
    union
    {
        Item_870740** childHeap;
        Item_870740*  children[4];
    };  // 170
    std::uint32_t childCount;  // 190
};
static_assert(offsetof(Item_870740, subA138) == 0x138, "Item_870740 subA138 offset");
static_assert(offsetof(Item_870740, subB158) == 0x158, "Item_870740 subB158 offset");
static_assert(sizeof(Item_870740) == 0x198, "Item_870740 size");

// The running thread, in which the threads that are read were started.
using ThreadContext_870740 = Item_870740;

extern __declspec(thread) ThreadContext_870740* g_tlsContext_870740;  // thread data at 0x6a0

// The saved game that is read.
struct LoadBuffer_870740
{
    void          LoadDataEndian(void* a_dst, std::uint32_t a_size, std::uint32_t a_elemSize);  // callee at 0x637e70
    std::uint32_t LoadCount();                                                                  // callee at 0x637e10
};

// Reads one thread with its stack.
void LoadItem_870740(LoadBuffer_870740* a_buf, Item_870740* a_item);  // callee at 0x8734d0

// The threads of a behavior and its flags.
struct Owner_870740
{
    bool Allocate(std::uint32_t a_cap, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Grow(std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_elemSize);  // callee at 0xce0d50

    Item_870740** data00;    // 00
    std::uint32_t cap08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size10;    // 10
    std::uint32_t unk14;     // 14
    std::uint32_t header18;  // 18
};
static_assert(offsetof(Owner_870740, header18) == 0x18, "Owner_870740 header18 offset");

void Function870740(Owner_870740* a_self, LoadBuffer_870740* a_buf);  // compared: 0x870740
