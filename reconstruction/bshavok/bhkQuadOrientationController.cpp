// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x10c9c50 bhkQuadOrientationController::ctor
// Adapted bodies: none
#include "bhkQuadOrientationController.h"

#include <cstring>

// Constructor: copies the shared 16-byte value into the field at offset 0x50, then stores the
// address of the shared data blob in the pointer at offset 0x00.
bhkQuadOrientationController::bhkQuadOrientationController()
{
    std::memcpy(&unk50, &g_value1a92d80, sizeof(unk50));
    unk00 = &g_blob1a92d08;
}
