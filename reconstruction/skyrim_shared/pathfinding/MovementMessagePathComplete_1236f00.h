// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shared11d7300: GUESS(low) STANDIN
// MovementMessage, MovementMessagePathEvent, MovementMessagePathComplete: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MovementMessagePathEvent::unk10, MovementMessagePathComplete::unk18, MovementMessage::unk08, Shared11d7300::unk08: GUESS(low); offsets from the image, purposes unknown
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

class MovementMessage
{
public:
    virtual ~MovementMessage() {}  // inline here; the door and jump messages call it out of line

    std::uint8_t unk08[0x8];  // 08
};

class MovementMessagePathEvent : public MovementMessage
{
public:
    virtual ~MovementMessagePathEvent() {}

    BSTSmartPointer<CountedObject> unk10;  // 10
};

class MovementMessagePathComplete : public MovementMessagePathEvent
{
public:
    virtual ~MovementMessagePathComplete();

    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(sizeof(MovementMessagePathComplete) == 0x20, "the size its deleting destructor passes to the delete");
