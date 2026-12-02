// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSXAudio2GameSound, Functioncda3b0: GUESS(low)
// unk00, value188, value18C, value190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSXAudio2GameSound
{
public:
    void Functioncda3b0(std::uint32_t* a_out);

    std::uint8_t  unk00[0x188];  // 00
    std::uint32_t value188;      // 188
    std::uint32_t value18C;      // 18C
    std::uint32_t value190;      // 190
};
static_assert(offsetof(BSXAudio2GameSound, value188) == 0x188, "value188 offset");
static_assert(offsetof(BSXAudio2GameSound, value18C) == 0x18C, "value18C offset");
static_assert(offsetof(BSXAudio2GameSound, value190) == 0x190, "value190 offset");
