// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layouts; community headers; a sibling decompilation, through a merged header; the pinned image listing).
// Code origin: the search and the removal are those of the merged twin 0xfdacc0 (gamebryo/nimain/BSPortalGraph_fdacc0.h), used through its array; the classes follow the merged skyrim_shared/actors/ActorKnowledge_7c4340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer, BSTArray, BSTArray::Find, BSTArray::Erase: declared and labelled in the included header
// ActorKnowledge, DetectionListener: EXE_RTTI
// owner, target, factionFightReaction, shouldAttackTargetTimeStamp, detectionState, listeners, flags, detectionQueuedTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionListenerAdded, DetectionListenerRemoved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of skyrim_shared/actors/ActorKnowledge_7c4340.h
// ActorKnowledge::RemoveListener, Slot02, kNotFound7c3dc0, a_listener, a_knowledge: GUESS(low)
#pragma once

#include "gamebryo/nimain/BSPortalGraph_fdacc0.h"

class ActorKnowledge;
class DetectionState;

// Someone who follows how one actor detects another.
class DetectionListener : public NiRefObject
{
public:
    virtual void Slot02() = 0;                                         // 02
    virtual void DetectionListenerAdded(ActorKnowledge* a_knowledge);    // 03
    virtual void DetectionListenerRemoved(ActorKnowledge* a_knowledge);  // 04
};

// The position that a search returns when nothing was found.
constexpr std::uint32_t kNotFound7c3dc0 = 0xFFFFFFFF;

// What one actor knows about another.
class ActorKnowledge : public NiRefObject
{
public:
    void RemoveListener(DetectionListener* a_listener);  // compared: 0x7c3dc0

    std::uint32_t                          owner;                        // 10
    std::uint32_t                          target;                       // 14
    std::uint32_t                          factionFightReaction;         // 18
    float                                  shouldAttackTargetTimeStamp;  // 1C
    DetectionState*                        detectionState;               // 20
    BSTArray<NiPointer<DetectionListener>> listeners;                    // 28
    std::uint32_t                          flags;                        // 40
    float                                  detectionQueuedTimeStamp;     // 44
};
static_assert(offsetof(ActorKnowledge, listeners) == 0x28, "listeners offset");
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");
