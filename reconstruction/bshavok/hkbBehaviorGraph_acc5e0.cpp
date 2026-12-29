// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; community declarations, sibling declarations and sibling symbol-file names through the included headers).
// Code origin: written from the pinned image listing; the body and its helpers follow the merged hkbStateMachine_af4e40 (reconstruction/bshavok/hkbStateMachine_af4e40.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// i: GUESS(low)
// 0xacc5e0 hkbBehaviorGraph_acc5e0::CalcContentStatistics
// CI hash: 0xacc5e0 ?CalcContentStatistics@hkbBehaviorGraph_acc5e0@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: the compared body, from hkbStateMachine_af4e40::CalcContentStatistics (reconstruction/bshavok/hkbStateMachine_af4e40.cpp, MIT).
#include "hkbBehaviorGraph_acc5e0.h"

// Reports the graph, the lists it keeps while it is active, its id maps and its variable values.
void hkbBehaviorGraph_acc5e0::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    CalcStatisticsFromClass(this, &g_behaviorGraphClass, a_collector);
    if (activeNodes) {
        a_collector->AddArray(kMemberActiveNodes, *activeNodes);
        for (std::int32_t i = 0; i < activeNodes->_size; ++i) {
            // BUG: original indexes the pointer to the array instead of the array, so what is reported as an element starts at the array object.
            AddClassObject(a_collector, kMemberActiveNodes, &activeNodes[i], sizeof(hkbNodeInfo), 0);
        }
        AddMapMemory(a_collector, kMemberActiveNodeTemplateToIndexMap, *activeNodeTemplateToIndexMap);
        a_collector->AddArray(kMemberActiveNodesChildrenIndices, *activeNodesChildrenIndices);
    }
    a_collector->addChildObject(kMemberEventIdMap, eventIdMap, nullptr);
    a_collector->addChildObject(kMemberAttributeIdMap, attributeIdMap, nullptr);
    a_collector->addChildObject(kMemberVariableIdMap, variableIdMap, nullptr);
    if (variableValueSet) {
        a_collector->addChildObject(kMemberVariableValueSet, variableValueSet, nullptr);
    }
    hkReferencedObject::CalcContentStatistics(a_collector, &g_referencedObjectClass);
}
