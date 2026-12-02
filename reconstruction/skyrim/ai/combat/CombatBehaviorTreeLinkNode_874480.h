// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatBehaviorTreeLinkNode, linkName: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>

#include "CombatBehaviorTreeNode_875320.h"

class CombatBehaviorTreeLinkNode : public CombatBehaviorTreeNode {
public:
    CombatBehaviorTreeLinkNode();
    ~CombatBehaviorTreeLinkNode() override = default;

    BSFixedString linkName;
};
static_assert(offsetof(CombatBehaviorTreeLinkNode, linkName) == 0x28, "linkName offset must be 0x28");
static_assert(sizeof(CombatBehaviorTreeLinkNode) == 0x30, "CombatBehaviorTreeLinkNode size must be 0x30");
