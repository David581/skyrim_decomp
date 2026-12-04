// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb77a0 NiPSysRadialFieldModifier::LoadBinary
// Adapted bodies: none known; the origin check reports LoadStreamValue (header) as similar to the sibling body cited there; written from the pinned image listing
#include "NiPSysRadialFieldModifier_fb77a0.h"

void NiPSysRadialFieldModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysFieldModifier::LoadBinary(a_stream);
    LoadStreamValue(a_stream, radialType);
}
