// Source exposure: mixed (pinned image, RTTI, sibling code, symbol names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Avoider_121ddc0: STANDIN GUESS(medium); secondary interface of MovementAgentActorAvoider, slot 02
// MovementAgentActorAvoider: EXE_RTTI; secondary table and adjacent PathManagerUpdate in MovementAgentActorAvoider_121df60.h
// SetRequest, AvoidNode_121ddc0, AvoidList_121ddc0, Request_121ddc0, request, avoidNodes, kind, kActor: GUESS(low); path request and removal of one avoidance kind
// BSPathingRequest, BSPathingRestrictions, avoidNodeArray, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTSmartPointer: from bscore/BSTArray_ce0a20.h and BSTSmartPointer_739a40.h, labelled there
#pragma once

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../bscore/BSTArray_ce0a20.h"

struct AvoidNode_121ddc0
{
    std::uint8_t unk00[0x20];
    std::uint32_t kind;
};
static_assert(sizeof(AvoidNode_121ddc0) == 36, "avoid node stride");

struct AvoidList_121ddc0 : BSTArray<AvoidNode_121ddc0, BSTArrayHeapAllocator>, BSIntrusiveRefCounted
{
    ~AvoidList_121ddc0();  // callee at 0x46cf60
};
static_assert(offsetof(AvoidList_121ddc0, _refCount) == 0x18, "list count offset");
static_assert(sizeof(AvoidList_121ddc0) == 32, "list size");

// The request prefix ends at the counted avoidNodeArray in BSPathingRestrictions.
// The community layout uses NiPointer and BSPathingLocation.h uses a raw pointer.
// Here the list has a count after the array and a nonvirtual last release at 0x46cf60,
// so it uses the intrusive smart pointer instead.
struct Request_121ddc0 : BSIntrusiveRefCounted
{
    virtual ~Request_121ddc0();
    std::uint8_t unk0C[0x8C];
    BSTSmartPointer<AvoidList_121ddc0> avoidNodes;
};
static_assert(offsetof(Request_121ddc0, avoidNodes) == 0x98, "avoid list offset");

// The update in MovementAgentActorAvoider_121df60.h places the request at 0x40 and this interface at 0x20.
class Avoider_121ddc0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void SetRequest(const BSTSmartPointer<Request_121ddc0>& a_request);

    std::uint8_t unk08[0x18];
    BSTSmartPointer<Request_121ddc0> request;
};
static_assert(offsetof(Avoider_121ddc0, request) == 0x20, "request from secondary base");
