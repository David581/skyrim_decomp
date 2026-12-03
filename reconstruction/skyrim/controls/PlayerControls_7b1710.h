// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls, Function7b1710: GUESS(low)
// vftable, unk08, unk10, unk18: GUESS(low)
// Functioneb1100: GUESS(low)
// PlayerControlsVftable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Functioneb1100(void* a_subobject);
extern void* const PlayerControlsVftable[];

class PlayerControls
{
public:
    void Function7b1710();

    void* const*  vftable;  // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18, the subobject passed to Functioneb1100
};
static_assert(offsetof(PlayerControls, vftable) == 0x00, "PlayerControls::vftable offset");
static_assert(offsetof(PlayerControls, unk18) == 0x18, "PlayerControls::unk18 offset");
