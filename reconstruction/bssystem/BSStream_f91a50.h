// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSStream, Functionf91a50, unk00, unk04: GUESS(low)
// Unlockef8a30, Functionef8a30, Valueef8a30: GUESS(low) STANDIN; declared in reconstruction/bscore/Unlockef8a30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/Unlockef8a30.h"

class BSStream
{
public:
    BSStream* Functionf91a50();

    std::uint32_t unk00;  // 00
    Valueef8a30   unk04;  // 04
};
static_assert(offsetof(BSStream, unk04) == 0x04, "BSStream::unk04 offset");
