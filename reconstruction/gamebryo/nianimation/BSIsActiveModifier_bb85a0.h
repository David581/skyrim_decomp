// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSIsActiveModifier, Functionbb85a0: GUESS(low)
// unk00 through unk48, unk50 through unk59: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSIsActiveModifier
{
public:
    void Functionbb85a0();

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
    std::uint8_t  unk50;  // 50
    std::uint8_t  unk51;  // 51
    std::uint8_t  unk52;  // 52
    std::uint8_t  unk53;  // 53
    std::uint8_t  unk54;  // 54
    std::uint8_t  unk55;  // 55
    std::uint8_t  unk56;  // 56
    std::uint8_t  unk57;  // 57
    std::uint8_t  unk58;  // 58
    std::uint8_t  unk59;  // 59
};
static_assert(offsetof(BSIsActiveModifier, unk50) == 0x50, "BSIsActiveModifier::unk50 offset");
static_assert(offsetof(BSIsActiveModifier, unk59) == 0x59, "BSIsActiveModifier::unk59 offset");
