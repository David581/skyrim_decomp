// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UI_listEntry, Function145260: GUESS(low)
// unk00 through unk50, value58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_listEntry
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

    std::uint64_t Function145260();
};
static_assert(offsetof(UI_listEntry, value58) == 0x58, "UI_listEntry::value58 offset");
