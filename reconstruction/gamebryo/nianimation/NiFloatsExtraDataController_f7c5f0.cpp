// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7c5f0 NiFloatsExtraDataController::LoadBinary
// Adapted bodies: none in this file; the header's inline stream helper may resemble CommonLibSSE-NG's NiBinaryStream read/write inline bodies (MIT), which were not opened; it was written from the listing.
#include "NiFloatsExtraDataController_f7c5f0.h"

void NiFloatsExtraDataController::LoadBinary(NiStream& a_stream)
{
    NiExtraDataController::LoadBinary(a_stream);
    a_stream.iStr->Read(&floatIndex, 1);
}
