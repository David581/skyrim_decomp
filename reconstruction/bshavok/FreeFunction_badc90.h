// Source exposure: mixed (the pinned image listing; the sibling bodies named below, found by the origin check after drafting; through bshavok/bhkRigidBody.h, community headers, CrashLogger PDB names and layout, sibling-build symbol names, run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Functionbadc90, a_maxRatio, a_settings, inertia, Larger, a_left, a_right, largest, smallestAllowed: GUESS(low); that a_settings is a HavokBodySettings is a guess from the places of the three numbers and from the merged neighbour 0xbadc30
// HavokBodySettings, inertiaLocal, hkMatrix3, columns, quad: from bshavok/bhkRigidBody.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "bshavok/bhkRigidBody.h"

// Raises the small numbers on the diagonal of a body's inertia, so that the largest is at most a_maxRatio times any other.
void Functionbadc90(float a_maxRatio, HavokBodySettings& a_settings);  // compared: 0xbadc90
static_assert(offsetof(HavokBodySettings, inertiaLocal) == 0x60, "HavokBodySettings::inertiaLocal offset");
