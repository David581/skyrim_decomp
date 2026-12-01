// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls, Function7ae150, PlayerControlsTarget, unk00, unk1A0, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerControlsTarget
{
    std::uint8_t unk00[0x1B];  // 00 (unknown bytes before the field below)
    std::uint8_t unk1B;        // 1B
};
static_assert(offsetof(PlayerControlsTarget, unk1B) == 0x1B, "PlayerControlsTarget::unk1B offset");

class PlayerControls
{
public:
    std::uint8_t unk00[0x1A0];           // 00 (unknown bytes before the field below)
    PlayerControlsTarget* unk1A0;        // 1A0

    void Function7ae150(std::uint8_t a_value);
};
static_assert(offsetof(PlayerControls, unk1A0) == 0x1A0, "PlayerControls::unk1A0 offset");
