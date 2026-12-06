// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0x3057a0 NiAVObject::VisitSubtree
// Adapted bodies: none
#include "NiAVObject_3057a0.h"

// Calls the visitor on an object and then on its children, depth first. A pruned
// object skips its children and counts as keep going; a halt stops the walk and
// is passed back up.
VisitResult NiAVObject::VisitSubtree(NiAVObject* object, VisitFunction visit)
{
    VisitResult result = VisitResult::kKeepGoing;
    if (object) {
        result = visit(object);
        if (result == VisitResult::kPrune) {
            result = VisitResult::kKeepGoing;
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children.firstFree;
                for (std::uint32_t i = 0; i < count && result != VisitResult::kHalt; ++i) {
                    result = VisitSubtree(node->children[i], visit);
                }
            }
        }
    }
    return result;
}
