// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode::Function875390, NodeSlot875390, NodePool875390, gNodePool875390, gNodePoolState875390, InitNodePool875390, Allocate, parent10, slot18, mode20, unk00: GUESS(low)
// node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorTreeNode;

struct NodeSlot875390
{
    CombatBehaviorTreeNode* node;
};

class NodePool875390
{
public:
    NodeSlot875390* Allocate(std::uint32_t size, std::uint32_t alignment, std::uint32_t flags);
};

extern NodePool875390 gNodePool875390;
extern std::uint32_t  gNodePoolState875390;

void InitNodePool875390(NodePool875390* pool, std::uint32_t* state);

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
