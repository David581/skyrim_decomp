// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part6dd900, Part6dd900::unk00: GUESS(low) STANDIN
// ActiveEffect, BSTEventSink, BoundItemEffect, ActorInventoryEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BoundItemEffect::unk98, ActiveEffect::unk08, ActiveEffect::Function5bcbc0: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorInventoryEvent;

template <class>
class BSTEventSink;

// A member destroyed out of line; only its first word is declared.
class Part6dd900
{
public:
    ~Part6dd900();  // callee at 0x6dd900

    std::uint64_t unk00;  // 00
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // callee at 0x5bccd0
    void Function5bcbc0();  // callee at 0x5bcbc0

    std::uint8_t unk08[0x88];  // 08
};

template <>
class BSTEventSink<ActorInventoryEvent>
{
public:
    virtual ~BSTEventSink() {}
};

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    virtual ~BoundItemEffect();

    Part6dd900 unk98;  // 98
};
// No size assertion: where the class ends is not established.
