// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_o2.cpp:952
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e9ae0 BSVisit::TraverseScenegraph
// CI hash: 0x14e9ae0 ?TraverseScenegraph@BSVisit@@YA?AW4BSVisitControl@1@PEAVNiNode@@AEAVBoneCollector@@@Z
// Adapted bodies: BoneCollector::Visit, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_o2.cpp (CC0-1.0); the walk through the children is original.
#include "BoneCollector_14e9ae0.h"

// Shows an object to the collector, then goes through its children until a visit ends the walk; this collector never ends it.
BSVisit::BSVisitControl BSVisit::TraverseScenegraph(NiNode* a_object, BoneCollector& a_visitor)
{
    BSVisitControl result = kContinue;
    if (a_object) {
        result = a_visitor.Visit(a_object);
        if (NiNode* node = a_object->AsNode()) {
            const std::uint32_t count = node->childCount;
            for (std::uint32_t i = 0; i < count; i++) {
                if (result == kStop) {
                    break;
                }
                result = TraverseScenegraph(node->GetAt(i), a_visitor);
            }
        }
    }
    return result;
}
