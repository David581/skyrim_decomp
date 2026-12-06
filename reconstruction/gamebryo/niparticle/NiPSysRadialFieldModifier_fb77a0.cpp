// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb77a0 NiPSysRadialFieldModifier::LoadBinary
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry.cpp:1407 (LoadStreamValue in the header resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "NiPSysRadialFieldModifier_fb77a0.h"

void NiPSysRadialFieldModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysFieldModifier::LoadBinary(a_stream);
    LoadStreamValue(a_stream, radialType);
}
