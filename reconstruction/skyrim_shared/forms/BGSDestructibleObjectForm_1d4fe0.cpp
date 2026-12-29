// Source exposure: mixed (community headers; sibling game-code names and body, through a merged unit; the pinned image listing and its run-time type names; the sources of the included headers).
// Code origin: the walk follows the merged BGSDestructibleObjectForm_1d4b90::CollectDamageStages (reconstruction/skyrim_shared/forms/BGSDestructibleObjectForm_1d4b90.cpp); BSTArray::Add comes from reconstruction/bscore/BSTArray_3aa130.h; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// GetFixedStrings1d4fe0, fixedStrings, node, child: GUESS(low)
// FixedStrings, modelSwapNode: from unmapped/support/FixedStrings_153a00.h, labelled there
// 0x1d4fe0 BGSDestructibleObjectForm_1d4fe0::CollectModelSwapNodes
// CI hash: 0x1d4fe0 ?CollectModelSwapNodes@BGSDestructibleObjectForm_1d4fe0@@QEAAXPEAVNiAVObject@@AEAV?$BSTArray@PEAVNiNode@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: BGSDestructibleObjectForm_1d4fe0::CollectModelSwapNodes, from the merged BGSDestructibleObjectForm_1d4b90::CollectDamageStages; BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), inlined from the included header
#include "BGSDestructibleObjectForm_1d4fe0.h"

#include "unmapped/support/FixedStrings_153a00.h"

// The names the game uses often; made the first time they are asked for. The same object as that of FixedStrings::GetSingleton in the
// merged bsscript/ConsoleFunc_374a30.h; the FixedStrings of the header included here does not have that function.
inline FixedStrings& GetFixedStrings1d4fe0()
{
    static FixedStrings fixedStrings;
    return fixedStrings;
}

// Walks the object tree and appends every node that has the model swap name.
void BGSDestructibleObjectForm_1d4fe0::CollectModelSwapNodes(NiAVObject* a_object, NodeArray& a_nodes)
{
    if (!a_object) {
        return;
    }

    NiNode* node = a_object->AsNode();
    if (node) {
        if (node->name.value && node->name.value == GetFixedStrings1d4fe0().modelSwapNode.value) {
            a_nodes.Add<NiNode*>(node);
        }
        for (ChildWalk_1d4fe0 child(node->children); child.HasMore(); child.Next()) {
            CollectModelSwapNodes(child.Current(), a_nodes);
        }
    }
}
