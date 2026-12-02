// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MapMoveHandler, MapMoveSource, Function998f60, unk00, unk08, unk10, unk18, unk20, x28, y2c, x18, y1c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MapMoveSource
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t x28;    // 28
    std::uint32_t y2c;    // 2C
};
static_assert(offsetof(MapMoveSource, x28) == 0x28, "MapMoveSource x28 placement");
static_assert(offsetof(MapMoveSource, y2c) == 0x2C, "MapMoveSource y2c placement");

class MapMoveHandler
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t x18;    // 18
    std::uint32_t y1c;    // 1C

    bool Function998f60(const MapMoveSource& a_source);  // 998f60
};
static_assert(offsetof(MapMoveHandler, x18) == 0x18, "MapMoveHandler x18 placement");
static_assert(offsetof(MapMoveHandler, y1c) == 0x1C, "MapMoveHandler y1c placement");
