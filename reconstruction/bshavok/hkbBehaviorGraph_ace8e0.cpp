// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations, CrashLogger PDB names, momusdigital sibling declarations and symbol map names, all through the included headers).
// Code origin: written from the pinned image listing; the creation of the shared data follows the merged HkbBehaviorGraph_ace720 (reconstruction/bshavok/HkbBehaviorGraph_ace720.cpp), and the walk over the nodes follows the merged hkbBehaviorGraph_b2cca0 (reconstruction/bshavok/hkbBehaviorGraph_b2cca0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// hkOwningArray, hkClass, g_stateMachineClass, g_typeRegistry3260f70: from the merged headers hkOwningArray.h and hkbBehaviorGraph_b2cca0.h, labelled there
// nodes, numNodes, node, nodeClass, i: GUESS(low)
// 0xace8e0 hkbBehaviorGraph_ace8e0::Functionace8e0
// CI hash: 0xace8e0 ?Functionace8e0@hkbBehaviorGraph_ace8e0@@QEAAXXZ
// Adapted bodies: SetTransitionData and the creation of the data, from HkbBehaviorGraph_ace720::ResetActiveNodes; the loop, from hkbBehaviorGraph::compileExpressions (reconstruction/bshavok/hkbBehaviorGraph_b2cca0.cpp, MIT, itself adapted from momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "hkbBehaviorGraph_ace8e0.h"

#include "bshavok/hkOwningArray.h"
#include "bshavok/hkbBehaviorGraph_b2cca0.h"

// Gives every node of the graph the place that it has in the walk as its id, and notes the state machines under their ids.
void hkbBehaviorGraph_ace8e0::Functionace8e0()
{
    if (!globalTransitionData) {
        SetTransitionData(new GlobalTransitionData());
    }

    hkOwningArray<NodeInfo_ace8e0> nodes;
    Functionaef720(rootGenerator, this, 0, nodes, nullptr);

    const std::int32_t numNodes = nodes._size;
    for (std::int32_t i = 0; i < numNodes; ++i) {
        hkbNode_accb40* const node = nodes._data[i].node;
        node->id = static_cast<std::int16_t>(i);
        const hkClass* const nodeClass = g_typeRegistry3260f70->getVtableClassRegistry()->getClassFromVirtualInstance(node);
        if (nodeClass == &g_stateMachineClass) {
            GetTransitionData()->stateMachinesById.insert(hkContainerHeapAllocator::getAllocator(), node->id, reinterpret_cast<std::uint64_t>(node));
        }
    }

    // Ids of clones start after those of the nodes that are always there.
    numStaticNodes = static_cast<std::int16_t>(numNodes);
    nextUniqueId = static_cast<std::int16_t>(numNodes);
    uniqueIdPool._size = 0;
}
