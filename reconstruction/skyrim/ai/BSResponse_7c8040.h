// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part7c8140, Part7c8140::unk00: GUESS(low) STANDIN
// DoNothingUnhandledPolicy, BSResponse, BSFixedStringCI, Actor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSResponse::unk08, BSResponse::unk18, BSResponse::unk20, BSResponse::unk40: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class BSFixedStringCI;

class Actor;

template <class>
class DoNothingUnhandledPolicy;

template <class, class, class, template <class> class>
class BSResponse;

// A member destroyed out of line; only its first word is declared.
class Part7c8140
{
public:
    ~Part7c8140();  // callee at 0x7c8140

    std::uint64_t unk00;  // 00
};

template <>
class DoNothingUnhandledPolicy<BSFixedStringCI>
{
public:
    virtual ~DoNothingUnhandledPolicy() {}
};

template <>
class BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy> : public DoNothingUnhandledPolicy<BSFixedStringCI>
{
public:
    virtual ~BSResponse();

    std::uint8_t unk08[0x10];  // 08
    Part7c8140 unk18;  // 18
    std::uint8_t unk20[0x20];  // 20
    BSTSmartPointer<CountedObject> unk40;  // 40
};
static_assert(sizeof(BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy>) == 0x48, "the size its deleting destructor passes to the delete");
