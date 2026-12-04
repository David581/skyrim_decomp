// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf98230 NiFloatController::LinkObject
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiFloatController_f98230.h"

void NiFloatController::LinkObject(NiStream& a_stream)
{
    NiTimeController::LinkObject(a_stream);
    floatData = static_cast<NiFloatData*>(a_stream.GetObjectFromLinkID());
}
