// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSNullImplGameSound, Functioncd6bc0: GUESS(low)
// unk00, flags5C: GUESS(low)
#pragma once

#include <cstdint>

class BSNullImplGameSound
{
public:
    void Functioncd6bc0();  // 0xcd6bc0

private:
    std::uint8_t  unk00[0x5C];  // 00, layout before the flags word is unknown
    volatile std::uint32_t flags5C;  // 5C
};
