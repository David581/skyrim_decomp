// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingCell, PathingCell::PathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingCellPoint, PathingCellBase, x, y, unk00, unk04, unk18, ~PathingCell: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingCellPoint
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
};
static_assert(sizeof(PathingCellPoint) == 0x8, "PathingCellPoint size");

// Base sub-object without a vtable; it sits at offset 08 of PathingCell.
struct PathingCellBase
{
    PathingCellBase()
    {
        unk00 = 0;
    }

    std::uint32_t unk00;  // 00 (08 in PathingCell), unknown field named by its offset
    std::uint32_t unk04;  // 04 (0C in PathingCell), unknown field named by its offset
};
static_assert(sizeof(PathingCellBase) == 0x8, "PathingCellBase size");

class PathingCell : public PathingCellBase
{
public:
    PathingCell(const PathingCellPoint* a_point);

    virtual ~PathingCell();  // 00

    std::int32_t  x;      // 10
    std::int32_t  y;      // 14
    std::uint64_t unk18;  // 18, unknown field named by its offset
};
static_assert(offsetof(PathingCell, x) == 0x10, "PathingCell::x offset");
static_assert(offsetof(PathingCell, y) == 0x14, "PathingCell::y offset");
