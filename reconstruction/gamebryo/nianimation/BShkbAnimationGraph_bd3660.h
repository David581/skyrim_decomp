// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BShkbAnimationGraph, shaderProperty, unk00, BaseTextureOf: GUESS(low) STANDIN
// Ownerac6cb0 (declared in the sibling unit): GUESS(low) STANDIN
// Functionbd3660: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/Ownerac6cb0.h"

// Owner kept as BShkbAnimationGraph from the file name: the listing alone does not
// show a different owner, and no base class is assumed.
class BShkbAnimationGraph
{
public:
    bool Functionbd3660();  // 0xbd3660
    static NiSourceTexture* BaseTextureOf(Ownerac6cb0* a_owner);

    std::uint8_t    unk00[0xF0];     // 00
    Ownerac6cb0*    shaderProperty;  // F0
};
static_assert(offsetof(BShkbAnimationGraph, shaderProperty) == 0xF0, "shaderProperty offset");
