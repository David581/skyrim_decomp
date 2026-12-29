// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; the Fallout 4 sibling, for one keyword).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an opaque class there, the members are from the listing
// hkbEvent, sender: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbEventProperty, hkbEventPayload, hkbContext, hkbCharacter, hkbBehaviorGraph, hkbNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only the members the compared code reads
// character, eventQueue, footIkDriver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// id, payload, setup, animationSkeleton: OBSERVED; member names and offsets in the image's reflection data
// behaviorGraph, pseudoRandomGenerator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacterSetup, hkaSkeleton: OBSERVED STANDIN; class names in the image's reflection data
// hkQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged hkpBallGun_ba7490.h has the name too
// hkQueue::Enqueue, SetCapacity, _data, _capacity, _head, _tail, _elementsInUse: GUESS(low) STANDIN; members as in the merged hkpBallGun_ba7490.h; a ring buffer that doubles when it is full
// hkbSymbolIdMap, ToShared, ToLocal: from hkbSymbolIdMap.h, labelled there
// symbolIdMap, takesLocalIds, Translate, hkbEventQueue::Enqueue, GetEventQueue: GUESS(low); what the compared code does
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141880000_2_f4.cpp:158 hkbEventQueue::enqueueWithExternalId (the __forceinline on Enqueue only; the bodies here were written before it was opened; CC0-1.0)
// GetNodeClone: GUESS(low); as in the merged hkbNode_ae7260.h; the merged Objace660::Functionace660 holds the callee at 0xace660
// a_event, a_sender, a_id, a_capacity, a_node, newEvent: GUESS(low)
// events: GUESS(low); as in the merged hkbEventSequencedData_b1ade0.h
// hkbFootIkDriver: EXE_RTTI STANDIN; forward declaration as in hkbContext_b0a8d0.h
// unk00, unk08, unk48, unk60: GUESS(low); placeholders for what is not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbSymbolIdMap.h"
#include "hkbEventQueue_bd0690.h"

class hkbNode;
class hkbFootIkDriver;
class hkPseudoRandomGenerator;
class hkbEventPayload;
class hkaSkeleton;

class hkbBehaviorGraph
{
public:
    // The template a cloned node was made from, or the node itself. Callee at 0xace660, declared only.
    const hkbNode* GetNodeClone(const hkbNode* a_node) const;

    std::uint8_t             unk00[0x78];            // 00
    hkPseudoRandomGenerator* pseudoRandomGenerator;  // 78
};
static_assert(offsetof(hkbBehaviorGraph, pseudoRandomGenerator) == 0x78, "hkbBehaviorGraph::pseudoRandomGenerator offset");

class hkbCharacterSetup
{
public:
    std::uint8_t unk00[0x20];        // 00
    hkaSkeleton* animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");

class hkbCharacter
{
public:
    std::uint8_t       unk00[0x40];    // 00
    hkbFootIkDriver*   footIkDriver;   // 40
    std::uint8_t       unk48[8];       // 48
    hkbCharacterSetup* setup;          // 50
    hkbBehaviorGraph*  behaviorGraph;  // 58
    std::uint8_t       unk60[0x20];    // 60
    hkbEventQueue*     eventQueue;     // 80
};
static_assert(offsetof(hkbCharacter, footIkDriver) == 0x40, "hkbCharacter::footIkDriver offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");
static_assert(offsetof(hkbCharacter, eventQueue) == 0x80, "hkbCharacter::eventQueue offset");

class hkbContext
{
public:
    // The queue of this update, or the character's own when there is none.
    hkbEventQueue* GetEventQueue() const { return eventQueue ? eventQueue : character->eventQueue; }

    hkbCharacter*  character;    // 00
    std::uint8_t   unk08[0x10];  // 08
    hkbEventQueue* eventQueue;   // 18
};
static_assert(offsetof(hkbContext, eventQueue) == 0x18, "hkbContext::eventQueue offset");
