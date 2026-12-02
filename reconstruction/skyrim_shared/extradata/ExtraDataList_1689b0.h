// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraDataList, Function1689b0: GUESS(low)
// GetByType: GUESS(low)
// BSExtraData, unk00, unk08, unk10, unk18, flags20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint8_t  flags20;  // 20
};
static_assert(offsetof(BSExtraData, flags20) == 0x20, "BSExtraData flags20 offset");

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type);
    bool Function1689b0();  // 0x1689b0
};
