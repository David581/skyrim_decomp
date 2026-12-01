// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementHandlerAgentPlayerControls, MovementHandlerAgentPlayerControls::Function7a49a0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

class MovementHandlerAgentPlayerControls
{
public:
    void Function7a49a0(float a_value);  // 7a49a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float         unk28;  // 28
};
