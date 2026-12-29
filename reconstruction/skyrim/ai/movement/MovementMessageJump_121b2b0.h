// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the Fallout 4 sibling).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; bases, offsets and the member are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MovementMessageJump::MovementMessageJump, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_8_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_8_o2.cpp:1071
// MovementMessageJump: EXE_RTTI
// height: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The reference count of the shared engine objects.
// BSIntrusiveRefCounted, MovementMessage: EXE_RTTI STANDIN; only what the constructor sets is declared
// refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() :
        refCount(0)
    {}

    std::uint32_t refCount;  // 00
};

// The base of the messages sent to a movement controller.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// The second base of the messages a path follower acts on.
// IPathFollowerAction: EXE_RTTI STANDIN; only the destructor is declared
struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();  // 00
};

// Asks a moving actor to jump.
class MovementMessageJump : public MovementMessage, public IPathFollowerAction
{
public:
    MovementMessageJump();  // compared: 0x121b2b0

    float height;  // 18
};
static_assert(offsetof(MovementMessageJump, height) == 0x18, "MovementMessageJump::height offset");
