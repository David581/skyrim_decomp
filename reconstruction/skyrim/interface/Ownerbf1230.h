// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x145260 (skyrim/interface/UI_listEntry_145260): source copied, names replaced by placeholders.
// Functionbf1230, Ownerbf1230: GUESS(low) STANDIN
// value58: GUESS(low) STANDIN
#pragma once
#include "UI_listEntry_145260.h"

class Ownerbf1230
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
    std::uint64_t value58;  // 58

    std::uint64_t Functionbf1230();
};
static_assert(offsetof(Ownerbf1230, value58) == 0x58, "Ownerbf1230::value58 offset");
