// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue_bd0690.h; a name from momusdigital/f4_decomp@ac7151ed).
// Code origin: original reconstruction from the pinned image listing; the declaration of hkbClipGenerator is that of bshavok/hkbClipGenerator_ae9b60.h, cut down.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator, hkbClipTriggerArray: EXE_RTTI STANDIN; declared again because bshavok/hkbClipTriggerArray_add830.h, which the merged views use, has an hkbEventProperty that cannot stand beside the event queue's
// hkClipTrigger: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again for the same reason
// localTime, event, relativeToEndOfClip, acyclic, isAnnotation, triggers, animationName: OBSERVED; member names and offsets in the image's reflection data
// processAcyclicTriggers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name as in bshavok/hkbClipGenerator_ae8210.h
// hkbBehaviorGraph, hkbCharacter, hkbContext, character, behavior, eventQueue, behaviorGraph, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because bshavok/hkbBehaviorGraph.h has no GetNodeClone and bshavok/hkbEventQueue.h no graph in its context
// GetNodeClone: GUESS(low); as in bshavok/hkbEventQueue.h
// hkbEventInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the element type of eventInfos; declared again because the merged hkbBehaviorGraphData_b005c0.h leaves its one member unnamed and without a start value
// flags: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFlagSilent, IsSilent, GetEventInfo, info, a_data, unk00, unk10, unk48, a_node, a_id, a_beginTime, a_endTime, a_eventQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbBehaviorGraphData_adce60.h"
#include "hkbEventQueue_bd0690.h"
#include "hkbGenerator.h"

// What a graph knows about one of its events.
struct hkbEventInfo
{
    // guess: an event with this flag is not sent by clips.
    static constexpr std::uint32_t kFlagSilent = 1;

    // An event without flags.
    hkbEventInfo() : flags(0) {}

    // Whether the flag above is set.
    bool IsSilent() const { return (flags & kFlagSilent) != 0; }

    std::uint32_t flags;  // 00
};

// What a graph knows about an event; an event that the graph does not have gets no flags.
inline hkbEventInfo GetEventInfo(const hkbBehaviorGraphData& a_data, std::int32_t a_id)
{
    if (a_id < a_data.eventInfos._size) {
        return a_data.eventInfos._data[a_id];
    }
    hkbEventInfo info;
    return info;
}

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // The template a cloned node was made from, or the node itself. Callee at 0xace660, declared only.
    const hkbNode* GetNodeClone(const hkbNode* a_node) const;

    std::uint8_t                   unk48[0x40];  // 48
    hkRefPtr<hkbBehaviorGraphData> data;         // 88
};
static_assert(offsetof(hkbBehaviorGraph, data) == 0x88, "hkbBehaviorGraph::data offset");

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
    hkbCharacter*     character;   // 00
    hkbBehaviorGraph* behavior;    // 08
    void*             unk10;       // 10
    hkbEventQueue*    eventQueue;  // 18
};
static_assert(offsetof(hkbContext, eventQueue) == 0x18, "hkbContext::eventQueue offset");

// An event that a clip sends at a time of its own.
struct hkClipTrigger
{
    float            localTime;            // 00
    hkbEventProperty event;                // 08
    bool             relativeToEndOfClip;  // 18
    bool             acyclic;              // 19
    bool             isAnnotation;         // 1A
};
static_assert(offsetof(hkClipTrigger, acyclic) == 0x19, "hkClipTrigger::acyclic offset");
static_assert(sizeof(hkClipTrigger) == 0x20, "hkClipTrigger size");

class hkbClipTriggerArray : public hkReferencedObject
{
public:
    hkArray<hkClipTrigger> triggers;  // 10
};
static_assert(sizeof(hkbClipTriggerArray) == 0x20, "hkbClipTriggerArray size");

class hkbClipGenerator : public hkbGenerator
{
public:
    // Sends the acyclic triggers whose time lies between the two times. They are timed from the start of the clip, whatever its cycles.
    void processAcyclicTriggers(float a_beginTime, float a_endTime, hkbEventQueue& a_eventQueue,
        const hkbContext& a_context);  // compared: 0xae9d30

    hkStringPtr                   animationName;  // 48
    hkRefPtr<hkbClipTriggerArray> triggers;       // 50
};
static_assert(offsetof(hkbClipGenerator, triggers) == 0x50, "hkbClipGenerator::triggers offset");
