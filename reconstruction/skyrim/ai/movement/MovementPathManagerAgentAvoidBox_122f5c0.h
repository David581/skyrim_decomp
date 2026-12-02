// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementPathManagerAgentAvoidBox: GUESS(low)
// Function122f5c0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementPathManagerAgentAvoidBox
{
public:
    void Function122f5c0(std::uint64_t a_value);  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk28) == 0x28, "unk28 offset");
