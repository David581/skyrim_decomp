// Source exposure: mixed (the pinned image listing; through bshavok/hkbBehaviorGraph.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the local array follows LocalPointerArray of the merged bshavok/LocalPointerArray_1b2b10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0xbdc8b0 ?VisitNodes_bdc8b0@@YA?AW4VisitResult_bdc8b0@@PEAVhkbNode_bdc8b0@@AEAVNodeVisitor_bdc8b0@@@Z
// 0xbdc8b0 VisitNodes_bdc8b0
// Adapted bodies: ChildArray_bdc8b0::~ChildArray_bdc8b0, from PointerArray::~PointerArray, and LocalChildArray_bdc8b0::~LocalChildArray_bdc8b0, from LocalPointerArray::~LocalPointerArray (bshavok/LocalPointerArray_1b2b10.h)
#include "FreeFunction_bdc8b0.h"

// Visits a node and then the children it has in the character's graph, until one of the visits says stop.
VisitResult_bdc8b0 VisitNodes_bdc8b0(hkbNode_bdc8b0* a_node, NodeVisitor_bdc8b0& a_visitor)
{
    VisitResult_bdc8b0      result = kContinue;
    hkbBehaviorGraph* const graph = a_visitor.character ? a_visitor.character->behaviorGraph : nullptr;
    if (a_node && graph) {
        result = a_visitor.Visit(a_node);
        LocalChildArray_bdc8b0 children(a_node->GetChildLimit(a_visitor.flags));
        ChildrenInfo_bdc8b0    info(children);
        a_node->GetChildren(a_visitor.flags, info);
        for (std::int32_t i = 0; i < info.children->count && result != kStop; ++i) {
            result = VisitNodes_bdc8b0(static_cast<hkbNode_bdc8b0*>(graph->Functionace3b0((*info.children)[i].node)), a_visitor);
        }
    }
    return result;
}
