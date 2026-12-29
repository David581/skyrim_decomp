// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x874a00 CombatBehaviorTreeCombat::CreateTree
// CI hash: 0x874a00 ?CreateTree@CombatBehaviorTreeCombat@@QEAAXXZ
// Adapted bodies: CombatBehaviorTreeCombat::CreateTree, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_a_o2.cpp:740 (CC0-1.0)
#include "CombatBehaviorTreeCombat_874a00.h"

// Builds the tree that runs the action tree and the movement tree of a fighting actor side by side.
void CombatBehaviorTreeCombat::CreateTree()
{
    SetRootNode(Close(TreeBuilder(kText19575a0, CreateNode<CombatBehaviorTreeParallelNode>()),
        AddRootOf(TreeBuilder(kText19575b0, FindRoot(kText1837610)), TreeBuilder(kText19575c0, FindRoot(kText1845aa8)))).Build());
}
