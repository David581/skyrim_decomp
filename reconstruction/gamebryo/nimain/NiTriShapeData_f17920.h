// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiTriShapeData, Functionf17920, m_count68, m_78, unk00..unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiTriShapeData
{
public:
    void Functionf17920(std::uint16_t* a_out0, std::uint64_t* a_out1, std::uint64_t* a_out2, std::int32_t* a_out3);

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
    std::uint64_t unk58;     // 58
    std::uint64_t unk60;     // 60
    std::uint16_t m_count68; // 68
    std::uint16_t unk6A;     // 6A
    std::uint32_t unk6C;     // 6C
    std::uint64_t unk70;     // 70
    std::uint64_t m_78;      // 78
};
static_assert(offsetof(NiTriShapeData, m_count68) == 0x68, "m_count68 offset");
static_assert(offsetof(NiTriShapeData, m_78) == 0x78, "m_78 offset");
static_assert(sizeof(NiTriShapeData) == 0x80, "NiTriShapeData size");
