// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; names from the 2013 symbol map and sibling sources through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbPoseMatchingGenerator, hkbBlenderGenerator: EXE_RTTI STANDIN; declared again because no merged view of the two (hkbPoseMatchingGenerator_b049b0.h, hkbPoseMatchingGenerator_b040c0.h) declares UpdateSync together with typed children and child states
// UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of hkbGenerator slot 0x19, which this function fills; the output parameter is read from the listing and is not declared there
// hkbBlenderGenerator::updateSync: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBlenderGeneratorChild: EXE_RTTI STANDIN; declared again because hkbBlenderGenerator_b01500.h, which has the same members, also declares hkbBlenderGenerator
// referencePoseWeightThreshold, blendParameter, minCyclicBlendParameter, maxCyclicBlendParameter, indexOfSyncMasterChild, flags, subtractLastChild, children, childrenInternalStates, sortedChildren, endIntervalWeight, numActiveChildren, beginIntervalIndex, endIntervalIndex, initSync, doSubtractiveBlend, isActive, syncNextFrame, generator, boneWeights, weight, worldFromModelWeight: OBSERVED; member names and offsets in the image's reflection data
// worldFromModelRotation, blendSpeed, minSpeedToSwitch, minSwitchTimeNoError, minSwitchTimeFullError, startPlayingEventId, startMatchingEventId, rootBoneIndex, otherBoneIndex, anotherBoneIndex, pelvisIndex, mode, currentMatch, bestMatch, timeSinceBetterMatch, error, resetCurrentMatchLocalTime, poseMatchingUtility: OBSERVED; member names and offsets in the image's reflection data
// syncPoints, baseFrequency, localTime, playbackSpeed, numSyncPoints, isCyclic, isMirrored, isAdditive: OBSERVED; member names and offsets in the image's reflection data
// hkbGeneratorSyncInfo, hkbNodeInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because BSiStateTaggingGenerator_bb5830.h leaves localTime and playbackSpeed unnamed
// hkbContext, hkbCharacter, hkbBehaviorGraph, character, behaviorGraph, activeNodes, activeNodeTemplateToIndexMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BSiStateTaggingGenerator_bb5830.h has them on the node classes of hkbNode.h, which cannot stand beside those used here
// GetNodeClone: GUESS(low); as in hkbEventQueue.h
// Functionacdfe0: GUESS(low); CrashLogger has only a placeholder name of hkbBehaviorGraph for it
// GetWithDefault: GUESS(low); as in hkPointerMap_acaf10.h
// SyncPoint_b04bb0, NodeIndexMap_b04bb0, ChildInternalState: STANDIN GUESS(low)
// Reset, Resolve, GetNodeInfo, kCloneStateClone, kModePlay, id, time, elements, numElements, hashMod, syncInfo, sharedIndex, isShared, index, nodes, graph, unk00, unk48, unk50, unk6C, unk8A, a_context, a_nodeInfo, a_info, a_node, a_default, a_generator, a_localTime, a_playbackSpeed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// A place in the cycle of a generator that others can line up with.
struct SyncPoint_b04bb0
{
    std::int32_t id;    // 00
    float        time;  // 04
};

// What a generator reports about its cycle.
struct hkbGeneratorSyncInfo
{
    // Describes a generator without a cycle that stands at its start.
    void Reset(float a_playbackSpeed)
    {
        numSyncPoints = 0;
        baseFrequency = 0.0f;
        localTime = 0.0f;
        playbackSpeed = a_playbackSpeed;
        isCyclic = false;
        isMirrored = false;
        isAdditive = false;
    }

    SyncPoint_b04bb0 syncPoints[8];  // 00
    float            baseFrequency;  // 40
    float            localTime;      // 44
    float            playbackSpeed;  // 48
    std::int8_t      numSyncPoints;  // 4C
    bool             isCyclic;       // 4D
    bool             isMirrored;     // 4E
    bool             isAdditive;     // 4F
};
static_assert(offsetof(hkbGeneratorSyncInfo, baseFrequency) == 0x40, "hkbGeneratorSyncInfo::baseFrequency offset");
static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo size");

// What the graph keeps for one active node.
struct hkbNodeInfo
{
    hkbGeneratorSyncInfo syncInfo;     // 00
    std::uint8_t         unk50[0x18];  // 50
    std::int32_t         sharedIndex;  // 68
    std::uint8_t         unk6C[0x1D];  // 6C
    bool                 isShared;     // 89
    std::uint8_t         unk8A[0x6];   // 8A
};
static_assert(offsetof(hkbNodeInfo, sharedIndex) == 0x68, "hkbNodeInfo::sharedIndex offset");
static_assert(offsetof(hkbNodeInfo, isShared) == 0x89, "hkbNodeInfo::isShared offset");
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

// The places of the active nodes in the array of the graph.
struct NodeIndexMap_b04bb0
{
    std::uint64_t GetWithDefault(const hkbNode* a_node, std::uint64_t a_default) const;  // callee at 0xaa6960

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // The template a cloned node was made from, or the node itself. Callee at 0xace660, declared only.
    const hkbNode* GetNodeClone(const hkbNode* a_node) const;
    void           Functionacdfe0(hkbGenerator* a_generator, float a_localTime);  // callee at 0xacdfe0; a guess: moves the clips below a generator to a local time

    // The entry that stands for another one.
    hkbNodeInfo& Resolve(hkbNodeInfo& a_info) const
    {
        return a_info.isShared ? activeNodes->_data[a_info.sharedIndex] : a_info;
    }

    // The entry of an active node. A cloned node is looked up by its template.
    hkbNodeInfo& GetNodeInfo(const hkbNode* a_node) const
    {
        if (a_node->cloneState._storage == kCloneStateClone) {
            a_node = GetNodeClone(a_node);
        }
        const std::int32_t index = static_cast<std::int32_t>(activeNodeTemplateToIndexMap->GetWithDefault(a_node, 0));
        hkbNodeInfo* const nodes = activeNodes->_data;
        return Resolve(nodes[index]);
    }

    // The value CommonLibSSE-NG calls CloneState::kClone.
    static constexpr std::int8_t kCloneStateClone = 2;

    std::uint8_t          unk48[0x50];                   // 48
    hkArray<hkbNodeInfo>* activeNodes;                   // 98
    NodeIndexMap_b04bb0*  activeNodeTemplateToIndexMap;  // A0
};
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "hkbBehaviorGraph::activeNodes offset");

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// One of the generators that a blender generator mixes.
class hkbBlenderGeneratorChild : public hkbBindable
{
public:
    // alignas: the reflection data of the image marks this member as aligned to 16 bytes
    alignas(16) hkbGenerator*    generator;             // 30
    hkRefPtr<hkReferencedObject> boneWeights;           // 38
    float                        weight;                // 40
    float                        worldFromModelWeight;  // 44
};
static_assert(sizeof(hkbBlenderGeneratorChild) == 0x50, "hkbBlenderGeneratorChild size");
static_assert(offsetof(hkbBlenderGeneratorChild, generator) == 0x30, "hkbBlenderGeneratorChild::generator offset");

class hkbBlenderGenerator : public hkbGenerator
{
public:
    // What the generator keeps about one child.
    struct ChildInternalState
    {
        hkBool isActive;       // 0
        hkBool syncNextFrame;  // 1
    };

    void updateSync(const hkbContext& a_context, hkbNodeInfo& a_nodeInfo);  // callee at 0xb01e50

    float                              referencePoseWeightThreshold;  // 48
    float                              blendParameter;                // 4C
    float                              minCyclicBlendParameter;       // 50
    float                              maxCyclicBlendParameter;       // 54
    std::int16_t                       indexOfSyncMasterChild;        // 58
    std::int16_t                       flags;                         // 5A
    hkBool                             subtractLastChild;             // 5C
    hkArray<hkbBlenderGeneratorChild*> children;                      // 60
    hkArray<ChildInternalState>        childrenInternalStates;        // 70
    hkArray<std::int16_t>              sortedChildren;                // 80
    float                              endIntervalWeight;             // 90
    std::int32_t                       numActiveChildren;             // 94
    std::int16_t                       beginIntervalIndex;            // 98
    std::int16_t                       endIntervalIndex;              // 9A
    hkBool                             initSync;                      // 9C
    hkBool                             doSubtractiveBlend;            // 9D
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");

// Starts the animation whose first pose is nearest to the pose of the ragdoll.
class hkbPoseMatchingGenerator : public hkbBlenderGenerator
{
public:
    // guess: the mode in which the matched animation just plays.
    static constexpr std::int8_t kModePlay = 1;

    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_nodeInfo);  // virtual, slot 0x19; compared: 0xb04bb0

    hkVector4    worldFromModelRotation;      // A0; the four parts of a quaternion
    float        blendSpeed;                  // B0
    float        minSpeedToSwitch;            // B4
    float        minSwitchTimeNoError;        // B8
    float        minSwitchTimeFullError;      // BC
    std::int32_t startPlayingEventId;         // C0
    std::int32_t startMatchingEventId;        // C4
    std::int16_t rootBoneIndex;               // C8
    std::int16_t otherBoneIndex;              // CA
    std::int16_t anotherBoneIndex;            // CC
    std::int16_t pelvisIndex;                 // CE
    std::int8_t  mode;                        // D0
    std::int32_t currentMatch;                // D4
    std::int32_t bestMatch;                   // D8
    float        timeSinceBetterMatch;        // DC
    float        error;                       // E0
    hkBool       resetCurrentMatchLocalTime;  // E4
    void*        poseMatchingUtility;         // E8
};
static_assert(offsetof(hkbPoseMatchingGenerator, mode) == 0xD0, "hkbPoseMatchingGenerator::mode offset");
static_assert(offsetof(hkbPoseMatchingGenerator, currentMatch) == 0xD4, "hkbPoseMatchingGenerator::currentMatch offset");
static_assert(offsetof(hkbPoseMatchingGenerator, resetCurrentMatchLocalTime) == 0xE4, "hkbPoseMatchingGenerator::resetCurrentMatchLocalTime offset");
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator size");
