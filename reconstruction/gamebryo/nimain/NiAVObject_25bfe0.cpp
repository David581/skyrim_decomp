// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0x25bfe0 NiAVObject::VisitNodeSubtree
// Adapted bodies: none
#include "NiAVObject_25bfe0.h"

// Calls the visitor on every node of a subtree, depth first; leaves are not
// visited. A pruned node skips its children and counts as keep going; a halt
// stops the walk and is passed back up. Empty child slots are skipped.
VisitResult NiAVObject::VisitNodeSubtree(NiAVObject* object, NodeVisitFunction visit)
{
    VisitResult result = VisitResult::kKeepGoing;
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            result = visit(node);
            if (result == VisitResult::kPrune) {
                result = VisitResult::kKeepGoing;
            } else {
                const std::uint32_t count = node->children.firstFree;
                for (std::uint32_t i = 0; i < count && result != VisitResult::kHalt; ++i) {
                    NiAVObject* child = node->children[i];
                    if (child) {
                        result = VisitNodeSubtree(child, visit);
                    }
                }
            }
        }
    }
    return result;
}
