// Source exposure: mixed (community declarations; CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorTreeNode::Function875390, NodeSlot875390, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitMemoryManager875390, parent10, slot18, mode20, unk00: GUESS(low)
// node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorTreeNode;

struct NodeSlot875390
{
    CombatBehaviorTreeNode* node;
};

class MemoryManager
{
public:
    NodeSlot875390* Allocate(std::uint32_t size, std::uint32_t alignment, std::uint32_t flags);
};

// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t   g_memoryManagerState369ac98;

void InitMemoryManager875390(MemoryManager* pool, std::uint32_t* state);

class CombatBehaviorTreeNode
{
public:
    void Function875390(CombatBehaviorTreeNode* child);

    std::uint8_t            unk00[0x10];
    CombatBehaviorTreeNode* parent10;
    NodeSlot875390*         slot18;
    std::uint32_t           mode20;
};
static_assert(offsetof(CombatBehaviorTreeNode, mode20) == 0x20, "CombatBehaviorTreeNode::mode20 offset");
