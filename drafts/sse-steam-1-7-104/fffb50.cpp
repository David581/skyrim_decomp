// Near miss: 49.02% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xfffb50 BSBoneLODExtraData::SortedLODArray::FindSlot
// Adapted bodies: none
#include "include/fffb50/BSBoneLODExtraData_fffb50.h"

std::uint32_t BSBoneLODExtraData::SortedLODArray::FindSlot(const LODEntry& wanted, std::uint32_t, bool& matched) const
{
    std::int32_t found = -1;
    std::int32_t low = 0;
    matched = false;
    if (count != 0) {
        std::int32_t high = count - 1;
        while (low <= high && found == -1) {
            const std::uint32_t middle = low + ((high - low) >> 1);
            const std::int32_t order = entries[middle].CompareTo(wanted);
            if (order > 0) {
                high = middle - 1;
            } else if (order == 0) {
                found = middle;
                matched = true;
            } else {
                low = middle + 1;
            }
        }
    }
    if (found == -1) {
        return low;
    }
    return found;
}
