// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingCell, Function4e0490: GUESS(low)
// unk00, unk08, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>

class PathingCell
{
public:
    bool Function4e0490();  // 0x4e0490

    std::int64_t unk00;  // 00
    std::int64_t unk08;  // 08
    std::int32_t unk10;  // 10
    std::int32_t unk14;  // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");
