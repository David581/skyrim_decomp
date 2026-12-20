// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd92840 IndexedBufferd92840::FindClamped
// Adapted bodies: none
#include "IndexedBufferd92840_d92840.h"

BufferCursord92840 IndexedBufferd92840::FindClamped(std::int64_t key)
{
    BufferCursord92840 result;
    const std::int64_t found = Functiond914f0(key);
    result.owner = this;
    if (found < 0) {
        result.index = 0;
    } else if (static_cast<std::uint64_t>(found) >= size) {
        result.index = size - 1;
    } else {
        result.index = found;
    }
    return result;
}
