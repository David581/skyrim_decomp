// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSGameSound, Functioncd60a0, flags5C, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSGameSound
{
public:
    void Functioncd60a0(bool a_set);  // 00

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint32_t unk58;     // 58
    std::uint32_t flags5C;   // 5C
};
static_assert(offsetof(BSGameSound, flags5C) == 0x5C, "BSGameSound::flags5C offset");
