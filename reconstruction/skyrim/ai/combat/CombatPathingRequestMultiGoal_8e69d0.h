// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part8e73c0, Part8e73c0::unk00, Shared11d7300: GUESS(low) STANDIN
// PathingRequest, CombatPathingRequest, CombatPathingRequestMultiGoal: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingRequest::unk08, CombatPathingRequest::unk110, CombatPathingRequestMultiGoal::unk118, CombatPathingRequestMultiGoal::unk120, CombatPathingRequestMultiGoal::unk130, CombatPathingRequestMultiGoal::unk148: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part8e73c0
{
public:
    ~Part8e73c0();  // callee at 0x8e73c0

    std::uint64_t unk00;  // 00
};

// An object shared by count; the holder frees it with the last reference.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xa8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xb0, "the size the holder frees");

class PathingRequest
{
public:
    virtual ~PathingRequest();  // callee at 0x4e3290
};

class CombatPathingRequest : public PathingRequest
{
public:
    virtual ~CombatPathingRequest() {}

    std::uint8_t unk08[0x108];  // 08
    BSTSmartPointer<Shared11d7300> unk110;  // 110
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    CombatPathingRequestMultiGoal();
    virtual ~CombatPathingRequestMultiGoal() = default;

    Part8e73c0 unk118;  // 118
    std::uint8_t unk120[0x10];  // 120
    BSTArray<void*> unk130;  // 130
    std::uint8_t unk148[0x8];  // 148
};
static_assert(sizeof(CombatPathingRequestMultiGoal) == 0x150, "the size the deleting destructor frees");
