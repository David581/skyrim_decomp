// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf7f370 NiLookAtController::LoadBinary
// Adapted bodies: none
#include "NiLookAtController_f7f370.h"

void NiLookAtController::LoadBinary(NiStream& stream)
{
    NiTimeController::LoadBinary(stream);
    stream.input->ReadValue(&lookFlags, sizeof(lookFlags));
    stream.LoadLinkID();
}
