// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, GFxSpriteContext, GFxSpriteSubobject, Functiond5d6a0, Update, context, subobject, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxSpriteContext
{
    std::uint8_t  unk00[0x25E0];
    std::uint32_t flags;
};
static_assert(offsetof(GFxSpriteContext, flags) == 0x25E0, "GFxSpriteContext::flags offset");

struct GFxSpriteSubobject
{
    void Update();
};

class GFxSprite
{
public:
    void Functiond5d6a0();

    std::uint8_t       unk00[0x118];
    GFxSpriteContext*  context;
    std::uint64_t      unk120;
    GFxSpriteSubobject subobject;
};
static_assert(offsetof(GFxSprite, context) == 0x118, "GFxSprite::context offset");
static_assert(offsetof(GFxSprite, subobject) == 0x128, "GFxSprite::subobject offset");
