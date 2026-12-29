// Source exposure: mixed (sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfee70 hkaQuantizedAnimation::swizzleEndian16
// CI hash: 0xbfee70 ?swizzleEndian16@hkaQuantizedAnimation@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkaQuantizedAnimation_bfee70.h"

// Reverses the byte order of a_count 16-bit values in place.
void hkaQuantizedAnimation::swizzleEndian16(void* a_values, int a_count)
{
    std::uint8_t* bytes = static_cast<std::uint8_t*>(a_values);
    for (int i = 0; i < a_count; ++i) {
        SwapBytes(bytes[2 * i], bytes[2 * i + 1]);
    }
}
