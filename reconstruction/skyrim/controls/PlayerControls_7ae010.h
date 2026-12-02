// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls, Function7ae010, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
// FurnitureEventStandIn, vtable, unk08, unk10, g_furnitureEventVtable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FurnitureEventStandIn
{
    const void*   vtable;  // 00
    std::uint64_t unk08;   // 08
    std::int32_t  unk10;   // 10
};
static_assert(offsetof(FurnitureEventStandIn, unk10) == 0x10, "FurnitureEventStandIn unk10 offset");

extern const void* const g_furnitureEventVtable;

class PlayerControls
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint8_t  unk30;  // 30

    std::uint32_t Function7ae010(FurnitureEventStandIn* a_event);
};
static_assert(offsetof(PlayerControls, unk30) == 0x30, "PlayerControls unk30 offset");
