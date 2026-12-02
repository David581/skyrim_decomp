// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementHandlerAgentLargeDeltaIdle, Function122d140, MovementMessageSink, Slot00, Slot01, Slot02, Slot03, Slot04, idleValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessageSink
{
public:
    virtual void Slot00();                      // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04(std::int32_t a_value);  // 04
};

class MovementHandlerAgentLargeDeltaIdle
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::int32_t  idleValue; // 28

    void Function122d140(MovementMessageSink* a_sink);
};
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, idleValue) == 0x28, "idleValue offset");
