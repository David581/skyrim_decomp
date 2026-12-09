// Near miss: 71.51% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff42b0 BSAnimInteractionMarker::LoadBinary
// Adapted bodies: none
#include "include/ff42b0/BSAnimInteractionMarker_ff42b0.h"

void BSAnimInteractionMarker::LoadBinary(NiStream& stream)
{
    NiExtraData::LoadBinary(stream);
    approachPoint.LoadFromStream(stream);
    stream.ReadInt16(headingMilliRad);
    if (headingMilliRad < 0) {
        // Older files store negative headings; bring them into [0, 2 pi).
        headingMilliRad = static_cast<std::int16_t>(WrapRadians(headingMilliRad * 0.001f) * 1000.0f);
    }
}
