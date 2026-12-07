// Source exposure: mixed (public declarations, CrashLogger PDB layout and local image observation).
// Code origin: original, from the pinned-image comparison and the declarations in the paired header.
// SPDX-License-Identifier: CC0-1.0
// 0xf982e0 NiFloatController::SaveBinary
// NiFloatController::SaveBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// CI hash: 0xf982e0 ?SaveBinary@NiFloatController@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "NiFloatController_f982e0.h"

// The base controller is saved before the link to the float data.
void NiFloatController::SaveBinary(NiStream& stream)
{
    NiTimeController::SaveBinary(stream);
    stream.SaveLinkID(floatData);
}
