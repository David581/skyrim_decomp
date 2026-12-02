// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementHandlerAgentLargeDeltaIdle, Function122cee0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementHandlerAgentLargeDeltaIdle
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20

    void Function122cee0();
};
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, unk20) == 0x20, "unk20 offset");
