// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementPathManagerAgentAvoidBox, Function122f650, unk00, unk08, unk10, sub: GUESS(low)
// AvoidBoxSubobject, VirtualSlot00, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05, VirtualSlot06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AvoidBoxSubobject
{
public:
    virtual void VirtualSlot00();  // 00
    virtual void VirtualSlot01();  // 08
    virtual void VirtualSlot02();  // 10
    virtual void VirtualSlot03();  // 18
    virtual void VirtualSlot04();  // 20
    virtual void VirtualSlot05();  // 28
    virtual void VirtualSlot06();  // 30
};
static_assert(sizeof(AvoidBoxSubobject) == 0x08, "AvoidBoxSubobject size");

class MovementPathManagerAgentAvoidBox
{
public:
    void Function122f650();  // 0x122f650

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    AvoidBoxSubobject sub;      // 18
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, sub) == 0x18, "sub offset");
