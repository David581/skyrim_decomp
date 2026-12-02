// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxResourceWeakLib, GFxResourceWeakLib::Functiond07b90, GFxResourceWeakLib::unk00, GFxResourceWeakLib::unk08, GFxResourceWeakLib::hashSeed, GFxResourceWeakLib::unk14, GFxResourceWeakLib::unk18, GFxResourceWeakLib::keyString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString.h"

class GFxResourceWeakLib
{
public:
    std::size_t Functiond07b90() const;

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::int32_t hashSeed;    // 10
    std::uint32_t unk14;      // 14
    std::uint64_t unk18;      // 18
    GString keyString;        // 20
};

static_assert(offsetof(GFxResourceWeakLib, hashSeed) == 0x10, "GFxResourceWeakLib::hashSeed offset");
static_assert(offsetof(GFxResourceWeakLib, keyString) == 0x20, "GFxResourceWeakLib::keyString offset");
