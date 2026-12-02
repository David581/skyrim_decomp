// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4e04e0 PathingCell::Function4e04e0
// CI hash: 0x4e04e0 ?Function4e04e0@PathingCell@@QEAA_NXZ
// Adapted bodies: none
#include "PathingCell_4e04e0.h"

// Returns true when the cell's type byte is 4, 6 or 7; false when there is no cell or the type is any other value.
bool PathingCell::Function4e04e0()
{
    PathCellStandIn* cell = GetCell();
    if (cell == nullptr) {
        return false;
    }
    std::uint8_t type = cell->cellType;
    std::uint8_t offset = static_cast<std::uint8_t>(type - 4);
    return (offset & 0xFC) == 0 && type != 5;
}
