// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysData, Functionfab380: GUESS(low)
// unk00..unk90, ptr98: GUESS(low)
// Unlockeaca30, Functioneaca30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Unlockeaca30 {
public:
    static void Functioneaca30(void* memory);
};

class NiPSysData {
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
    void*         ptr98;  // 98

    void Functionfab380(void* a_value);
};
static_assert(offsetof(NiPSysData, ptr98) == 0x98, "NiPSysData::ptr98 offset");
