// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0x4f67f0 PathingRequestFlyHover::dtor_deleting
// CI hash: 0x4f67f0 ??_GPathingRequestFlyHover@@UEAAPEAXI@Z
#include "PathingRequestFlyHover_4f67f0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
PathingRequestFlyHover::PathingRequestFlyHover() {}
