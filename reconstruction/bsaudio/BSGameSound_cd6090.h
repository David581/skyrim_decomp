// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGameSound, Functioncd6090: GUESS(low)
// unk00..unkA0 (padding), unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGameSound
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // a0
    std::uint32_t unkA8;  // a8

    bool Functioncd6090(const BSGameSound& a_other) const;  // 00
};
static_assert(offsetof(BSGameSound, unkA8) == 0xa8, "BSGameSound::unkA8 offset");
