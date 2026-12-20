// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd928b0 IndexedBufferd928b0::FindClamped
// Adapted bodies: none
#include "IndexedBufferd928b0_d928b0.h"

BufferCursord928b0 IndexedBufferd928b0::FindClamped(std::int64_t key)
{
    BufferCursord928b0 result;
    const std::int64_t found = Functiond91640(key);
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
