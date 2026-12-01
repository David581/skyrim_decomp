// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls::Function7ae0e0, PlayerControls, ControlTarget, state, target178, unk000, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ControlTarget
{
    std::uint8_t unk00[0xB0];  // 00
    std::int32_t state;        // B0
};
static_assert(offsetof(ControlTarget, state) == 0xB0, "ControlTarget::state offset");

class PlayerControls
{
public:
    bool Function7ae0e0();  // 0x7ae0e0

    std::uint8_t    unk000[0x178];  // 000
    ControlTarget*  target178;      // 178
};
static_assert(offsetof(PlayerControls, target178) == 0x178, "PlayerControls::target178 offset");
