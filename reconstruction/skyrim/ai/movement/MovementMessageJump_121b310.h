// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessage, IPathFollowerAction, MovementMessageJump: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MovementMessageJump::unk18, MovementMessage::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();  // callee at 0x1236d50; called out of line here, inline in the path event messages

    std::uint8_t unk08[0x8];  // 08
};

struct IPathFollowerAction
{
public:
    virtual ~IPathFollowerAction();  // callee at 0x11d2460
};

class MovementMessageJump : public MovementMessage, public IPathFollowerAction
{
public:
    virtual ~MovementMessageJump();

    std::uint8_t unk18[0x8];  // 18
};
static_assert(sizeof(MovementMessageJump) == 0x20, "the size its deleting destructor passes to the delete");
