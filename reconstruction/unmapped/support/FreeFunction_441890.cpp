// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unmapped/support/FreeFunction_441780.cpp.
// Adapted bodies: the compared body, from its neighbour 0x441780 (unmapped/support/FreeFunction_441780.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x441890 ScaleByCategory_441890
// CI hash: 0x441890 ?ScaleByCategory_441890@@YAMIM_N0@Z
#include "FreeFunction_441890.h"

// Scales the first categories by the factor of each flag that is set, and every value without the second flag by a third factor.
float ScaleByCategory_441890(std::uint32_t a_category, float a_value, bool a_flagB, bool a_flagA)
{
    if (a_category <= kLastScaledCategory) {
        float scaled = (a_flagA && a_category <= kLastFlagCategory) ? (g_factor20b0d78 * a_value) : a_value;
        if (a_flagB && a_category <= kLastFlagCategory) {
            scaled *= g_factor20b0da8;
        }
        a_value = scaled;
    }
    if (!a_flagB) {
        a_value *= g_factor20b0d90;
    }
    return a_value;
}
