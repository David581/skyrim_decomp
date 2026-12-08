// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x873e50 CombatBehaviorTree::TreeBuilder::AddRootOf
// Adapted bodies: none
#include "TreeBuilder_873e50.h"

CombatBehaviorTree::TreeBuilder& CombatBehaviorTree::TreeBuilder::AddRootOf(const TreeBuilder& other)
{
    CombatBehaviorTreeNode* root = static_cast<CombatBehaviorTreeNode**>(other.nodes.storage)[0];
    while (root->parent) {
        root = root->parent;
    }
    nodes.push_back(root);
    return *this;
}
