// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiParticlesData, Functionf151f0: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
// unk50, unk58, unk60, unk68, unk70, unk78, unk7C, unk12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticlesData
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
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

    void Functionf151f0(std::uint16_t a_value);
};
static_assert(offsetof(NiParticlesData, unk12) == 0x12, "NiParticlesData::unk12");
static_assert(offsetof(NiParticlesData, unk7C) == 0x7C, "NiParticlesData::unk7C");
