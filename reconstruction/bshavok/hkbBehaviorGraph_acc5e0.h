// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; community declarations, sibling declarations and sibling symbol-file names through the included headers).
// Code origin: written from the pinned image listing; the body and its helpers follow the merged hkbStateMachine_af4e40 (reconstruction/bshavok/hkbStateMachine_af4e40.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_acc5e0: EXE_RTTI STANDIN; hkbBehaviorGraph up to the last member used, with the virtual function that is compared here; the merged views leave it out or are built on another declaration of hkReferencedObject
// CalcContentStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// variableMode, uniqueIdPool, idToStateMachineTemplateMap, mirroredExternalIdMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet: OBSERVED; names and offsets from the image's reflection data. guess: the element types of the arrays
// hkbSymbolIdMap, hkbVariableValueSet: CRASHLOGGER_PDB(59818@2026.10.24); forward declarations
// g_behaviorGraphClass, g_referencedObjectClass: GUESS(low); the class descriptions; the second as in hkbStateMachine_af4e40.cpp
// kMemberActiveNodes, kMemberActiveNodeTemplateToIndexMap, kMemberActiveNodesChildrenIndices, kMemberEventIdMap, kMemberAttributeIdMap, kMemberVariableIdMap, kMemberVariableValueSet: GUESS(low); as in the merged unmapped/support/FreeFunction_cc890.h
// unk10, a_collector, a_class: GUESS(low)
// hkbNodeInfo: from hkbBehaviorGraph_b2cca0.h; hkArray, hkReferencedObject, hkClass, hkStatisticsCollector, Objaa68c0, AddMapMemory, AddClassObject, CalcStatisticsFromClass: from hkbStateMachine_af4e40.h and the headers it includes; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_b2cca0.h"
#include "hkbStateMachine_af4e40.h"

class hkbSymbolIdMap;
class hkbVariableValueSet;

class hkbBehaviorGraph_acc5e0 : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02, compared: 0xacc5e0

    std::uint8_t           unk10[0x38];                   // 10, the members of the node and its bases
    std::uint8_t           variableMode;                  // 48
    hkArray<std::int16_t>  uniqueIdPool;                  // 50
    void*                  idToStateMachineTemplateMap;   // 60
    hkArray<void*>         mirroredExternalIdMap;         // 68
    void*                  pseudoRandomGenerator;         // 78
    void*                  rootGenerator;                 // 80
    void*                  data;                          // 88
    void*                  rootGeneratorClone;            // 90
    hkArray<hkbNodeInfo>*  activeNodes;                   // 98
    Objaa68c0*             activeNodeTemplateToIndexMap;  // A0
    hkArray<std::int32_t>* activeNodesChildrenIndices;    // A8
    void*                  globalTransitionData;          // B0
    hkbSymbolIdMap*        eventIdMap;                    // B8
    hkbSymbolIdMap*        attributeIdMap;                // C0
    hkbSymbolIdMap*        variableIdMap;                 // C8
    hkbSymbolIdMap*        characterPropertyIdMap;        // D0
    hkbVariableValueSet*   variableValueSet;              // D8
};
static_assert(offsetof(hkbBehaviorGraph_acc5e0, uniqueIdPool) == 0x50, "uniqueIdPool offset");
static_assert(offsetof(hkbBehaviorGraph_acc5e0, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph_acc5e0, activeNodesChildrenIndices) == 0xA8, "activeNodesChildrenIndices offset");
static_assert(offsetof(hkbBehaviorGraph_acc5e0, eventIdMap) == 0xB8, "eventIdMap offset");
static_assert(offsetof(hkbBehaviorGraph_acc5e0, variableValueSet) == 0xD8, "variableValueSet offset");

extern const hkClass g_behaviorGraphClass;     // external: 0x325bc70
extern const hkClass g_referencedObjectClass;  // external: 0x325d3b0

// The names of the members that are reported. They are bound by address.
extern const char kMemberActiveNodes[];                   // data at 0x19c0b30
extern const char kMemberActiveNodeTemplateToIndexMap[];  // data at 0x19c0b40
extern const char kMemberActiveNodesChildrenIndices[];    // data at 0x19c0b60
extern const char kMemberEventIdMap[];                    // data at 0x19c0b80
extern const char kMemberAttributeIdMap[];                // data at 0x19c0b90
extern const char kMemberVariableIdMap[];                 // data at 0x19c0ba0
extern const char kMemberVariableValueSet[];              // data at 0x19c0bb0
