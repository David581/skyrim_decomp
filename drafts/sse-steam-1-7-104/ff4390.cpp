// Near miss: 1.5 alignment distance | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff4390 BSAnimInteractionMarker::SaveBinary
// Adapted bodies: none in this file; the header's inline stream helper may resemble CommonLibSSE-NG's NiBinaryStream write inline body (MIT), which was not opened; it was written from the listing.
#include "include/ff4390/BSAnimInteractionMarker_ff4390.h"

void BSAnimInteractionMarker::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    SaveValue(a_stream, position);
    a_stream.SaveValue(markerFlags);
}
