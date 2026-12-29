// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header NiPoint3_edbd10.h).
// Code origin: adapted from the merged Function156d8f0 (reconstruction/unmapped/support/FreeFunction_156d8f0.{h,cpp}), whose string class does the copy, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156da90 Function156da90
// CI hash: 0x156da90 ?Function156da90@@YA?AUStr_156d8f0@@AEBVNiPoint3@@@Z
// 0x156dc50 Function156dc50
// CI hash: 0x156dc50 ?Function156dc50@@YA?AUStr_156d8f0@@AEBUNiColorA_ef3110@@@Z
// Adapted bodies: Function156da90 and Function156dc50, from Function156d8f0 in reconstruction/unmapped/support/FreeFunction_156d8f0.cpp and its twin Function156db70 in reconstruction/unmapped/support/FreeFunction_156db70.cpp (this project, CC0-1.0); other values and buffer sizes
// Names as labelled in the header.
#include "FreeFunction_156da90.h"

// Gives the three coordinates of the point as text.
Str_156d8f0 Function156da90(const NiPoint3& a_point)
{
    char formatted[128];
    FormatBuf_156d8f0(formatted, sizeof(formatted), g_pointFormat1b4b3d0, a_point.x, a_point.y, a_point.z);
    return Str_156d8f0(formatted);
}

// Gives the four channels of the color as text.
Str_156d8f0 Function156dc50(const NiColorA_ef3110& a_color)
{
    char formatted[160];
    FormatBuf_156d8f0(formatted, sizeof(formatted), g_colorFormat1b4b3f8, a_color.red, a_color.green, a_color.blue, a_color.alpha);
    return Str_156d8f0(formatted);
}
