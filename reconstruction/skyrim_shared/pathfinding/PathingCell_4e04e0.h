// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PathingCell, PathingCell::GetCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4e04e0, PathCellStandIn, cellType, unk00..unk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct PathCellStandIn {
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint32_t unk40;     // 40
    std::uint8_t  cellType;  // 44
};
static_assert(offsetof(PathCellStandIn, cellType) == 0x44, "cellType must sit at 0x44");

class PathingCell {
public:
    PathCellStandIn* GetCell();  // 0x4e0340

    bool Function4e04e0();  // 0x4e04e0
};
