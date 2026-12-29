// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfeeb0 hkaQuantizedAnimation::swizzleEndian32
// CI hash: 0xbfeeb0 ?swizzleEndian32@hkaQuantizedAnimation@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkaQuantizedAnimation_bfeeb0.h"

// Reverses the byte order of a_count 32-bit values in place.
void hkaQuantizedAnimation::swizzleEndian32(void* a_values, int a_count)
{
    std::uint8_t* bytes = static_cast<std::uint8_t*>(a_values);
    for (int i = 0; i < a_count; ++i) {
        SwapBytes(bytes[4 * i], bytes[4 * i + 3]);
        SwapBytes(bytes[4 * i + 1], bytes[4 * i + 2]);
    }
}
