// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxSprite, GFxSprite::Functiond5d660, GFxSprite::unk110, GFxSprite::unk118, GFxSprite::unk120, GFxSprite::unk320: GUESS(low)
// GFxSpriteMovie, GFxSpriteMovie::unk00, GFxSpriteMovie::flags, GFxSpriteObject, GFxSpriteObject::Functione06d90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxASCharacter.h"

struct GFxSpriteMovie
{
    std::uint64_t unk00[0x4BC];  // 0000
    std::uint32_t flags;         // 25E0
};
static_assert(offsetof(GFxSpriteMovie, flags) == 0x25E0, "GFxSpriteMovie::flags offset");

struct GFxSpriteObject
{
    void Functione06d90();
};

class GFxSprite : public GFxASCharacter
{
public:
    void Functiond5d660();

    std::uint64_t unk110;       // 110
    GFxSpriteMovie* unk118;     // 118
    std::uint64_t unk120[0x40]; // 120
    GFxSpriteObject* unk320;    // 320
};
static_assert(offsetof(GFxSprite, unk118) == 0x118, "GFxSprite::unk118 offset");
static_assert(offsetof(GFxSprite, unk320) == 0x320, "GFxSprite::unk320 offset");
