// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included header).
// Code origin: the class is declared in the included header; the names below are used by the .cpp only
// SPDX-License-Identifier: CC0-1.0
// BSPathingGoal, BSPathingGoal::Function11cb160, targetPoint, location, clientData, NiPoint3: from bsscript/Actor_6b6a90.h, labelled there
// GetPolarAngle_edbdc0, a_vector, g_pi1b5be64, g_minusPi17ed6b0, g_twoPi17ed6a0, g_maxFloat17ed6a8: GUESS(low)
#pragma once

#include "bsscript/Actor_6b6a90.h"

// NiPoint3::GetPolarAngle of the merged gamebryo/nimain/NiPoint3_edbdc0.h; the point type used here does not declare it.
float GetPolarAngle_edbdc0(const NiPoint3* a_vector);  // callee at 0xedbdc0

extern const float g_pi1b5be64;        // data at 0x1b5be64
extern const float g_minusPi17ed6b0;   // data at 0x17ed6b0
extern const float g_twoPi17ed6a0;     // data at 0x17ed6a0
extern const float g_maxFloat17ed6a8;  // data at 0x17ed6a8
