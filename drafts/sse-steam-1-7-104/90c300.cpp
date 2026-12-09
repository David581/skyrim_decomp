// Near miss: 53.1% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x90c300 SortedKeyArray90c300::Search
// Adapted bodies: none
#include "include/90c300/Console_90c300.h"

std::int32_t SortedKeyArray90c300::Search(const std::uint32_t& key, std::uint32_t, bool& found) const
{
    std::int32_t match = kNotFound;
    found = false;
    const std::uint32_t total = count;
    std::int32_t low = 0;
    if (total) {
        std::int32_t high = static_cast<std::int32_t>(total) - 1;
        while (low <= high && match == kNotFound) {
            const std::int32_t middle = low + ((high - low) >> 1);
            const std::uint32_t probe = (*this)[middle];
            if (key < probe) {
                high = middle - 1;
            } else if (key == probe) {
                match = middle;
                found = true;
            } else {
                low = middle + 1;
            }
        }
    }
    if (match == kNotFound) {
        return low;
    }
    return match;
}
