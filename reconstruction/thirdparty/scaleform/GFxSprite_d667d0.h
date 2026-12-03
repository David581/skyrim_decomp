// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original, from the pinned image listing.
// GFxSprite, Functiond667d0: GUESS(low)
// Functiond38130: GUESS(low)
// unk00, unk140: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite
{
public:
    std::uint8_t unk00[0x140];  // 00: unknown fields 00 to 13F
    void*        unk140;        // 140

    void Functiond38130();
    void Functiond667d0();
};
static_assert(offsetof(GFxSprite, unk140) == 0x140, "GFxSprite::unk140 offset");
