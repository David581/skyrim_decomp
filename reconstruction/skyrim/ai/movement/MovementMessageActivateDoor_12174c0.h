// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessage, MovementMessageDoor, IPathFollowerAction, MovementMessageActivateDoor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MovementMessageDoor::unk10, MovementMessage::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class MovementMessage
{
public:
    virtual ~MovementMessage();  // callee at 0x1236d50; called out of line here, inline in the path event messages

    std::uint8_t unk08[0x8];  // 08
};

class MovementMessageDoor : public MovementMessage
{
public:
    virtual ~MovementMessageDoor() {}

    BSTSmartPointer<CountedObject> unk10;  // 10
};

struct IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();  // callee at 0x11d2460
};

class MovementMessageActivateDoor : public MovementMessageDoor, public IPathFollowerAction
{
public:
    virtual ~MovementMessageActivateDoor();
};
static_assert(sizeof(MovementMessageActivateDoor) == 0x20, "the size its deleting destructor passes to the delete");
