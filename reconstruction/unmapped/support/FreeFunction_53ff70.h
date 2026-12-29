// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the sources of the included header; the pinned image listing).
// Code origin: Function5400c0 as in the merged unmapped/support/FreeFunction_5400c0.cpp, adapted from the sibling momusdigital/f4_decomp@ac7151ed; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_2_o2.cpp:454
// Function53ff70: GUESS(low)
// PointTrack_5400c0, PointInterpolator_5400c0, Point3_5400c0, g_object331c458, Function5400c0: from unmapped/support/FreeFunction_5400c0.h, labelled there
#pragma once

#include "FreeFunction_5400c0.h"

// Writes the track's point at the time, or the shared origin when the track holds too few points.
void Function53ff70(const PointTrack_5400c0* track, float time, Point3_5400c0& out);  // compared: 0x53ff70
