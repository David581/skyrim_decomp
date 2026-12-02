// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementMessageFreezeDirection, Function121ae10: GUESS(low)
// MovementMessage, OnFreezeDirection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessage
{
public:
    virtual ~MovementMessage();                              // 00
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void Slot03();                                   // 03
    virtual void OnFreezeDirection(std::int32_t a_value);    // 04
};

class MovementMessageFreezeDirection
{
public:
    void Function121ae10(MovementMessage* a_msg);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::int32_t  unk10;  // 10
};
static_assert(offsetof(MovementMessageFreezeDirection, unk10) == 0x10, "unk10 offset");
