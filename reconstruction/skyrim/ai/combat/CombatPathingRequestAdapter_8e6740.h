// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shared11d7300: GUESS(low) STANDIN
// PathingRequest, CombatPathingRequest, CombatPathingRequestAdapter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingRequest::unk08, CombatPathingRequest::unk110, CombatPathingRequestAdapter::unk118: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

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

class CombatPathingRequestAdapter : public CombatPathingRequest
{
public:
    CombatPathingRequestAdapter();
    virtual ~CombatPathingRequestAdapter() = default;

    BSTSmartPointer<CountedObject> unk118;  // 118
};
static_assert(sizeof(CombatPathingRequestAdapter) == 0x120, "the size the deleting destructor frees");
