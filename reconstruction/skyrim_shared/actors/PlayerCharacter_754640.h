// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, Function754640, unk00, unkB08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    void Function754640(std::int32_t a_value);

    std::uint64_t unk00[0x161];
    std::int32_t unkB08;
};

static_assert(offsetof(PlayerCharacter, unkB08) == 0xB08, "PlayerCharacter::unkB08 offset mismatch");
