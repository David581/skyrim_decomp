// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysAirFieldSpreadCtlr, Functionfa62b0: GUESS(low)
// NiPSysAirFieldSpreadData, spreadData, spread: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPSysAirFieldSpreadData
{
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
    std::uint32_t unk80;  // 80
    float         spread; // 84
};
static_assert(offsetof(NiPSysAirFieldSpreadData, spread) == 0x84, "NiPSysAirFieldSpreadData::spread");

class NiPSysAirFieldSpreadCtlr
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
    NiPSysAirFieldSpreadData* spreadData;  // 58

    void Functionfa62b0(float a_spread);
};
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, spreadData) == 0x58, "NiPSysAirFieldSpreadCtlr::spreadData");
