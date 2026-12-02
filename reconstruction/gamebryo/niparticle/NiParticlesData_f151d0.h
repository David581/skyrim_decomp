// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiParticlesData, Functionf151d0: GUESS(low)
// unk00 through unk78, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticlesData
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
    std::uint32_t unk78;  // 78
    std::uint16_t unk7C;  // 7C

    std::uint16_t Functionf151d0() const;  // 0xf151d0
};
static_assert(offsetof(NiParticlesData, unk7C) == 0x7C, "NiParticlesData::unk7C offset");
