// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header NiPoint3_edbd10.h).
// Code origin: adapted from the merged Function156d8f0 (reconstruction/unmapped/support/FreeFunction_156d8f0.{h,cpp}), whose string class does the copy, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function156da90 and Function156dc50, from Function156d8f0 in reconstruction/unmapped/support/FreeFunction_156d8f0.cpp and its twin Function156db70 in reconstruction/unmapped/support/FreeFunction_156db70.cpp (this project, CC0-1.0); other values and buffer sizes
// Function156da90, Function156dc50, g_pointFormat1b4b3d0, g_colorFormat1b4b3f8, a_point, a_color, formatted: GUESS(low)
// Str_156d8f0, FormatBuf_156d8f0, NiPoint3, NiColorA_ef3110: from the included headers, labelled there
#pragma once

#include "gamebryo/nimain/NiColorA_ef3110.h"
#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "unmapped/support/FreeFunction_156d8f0.h"

extern const char g_pointFormat1b4b3d0[];  // external: 0x1b4b3d0
extern const char g_colorFormat1b4b3f8[];  // external: 0x1b4b3f8

// Write a point, or a color with its alpha channel, as text.
Str_156d8f0 Function156da90(const NiPoint3& a_point);         // compared: 0x156da90
Str_156d8f0 Function156dc50(const NiColorA_ef3110& a_color);  // compared: 0x156dc50
