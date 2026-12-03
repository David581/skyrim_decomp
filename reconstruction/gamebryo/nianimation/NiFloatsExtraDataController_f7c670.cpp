// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7c670 NiFloatsExtraDataController::SaveBinary
// Adapted bodies: none in this file; the header's inline stream helper may resemble CommonLibSSE-NG's NiBinaryStream read/write inline bodies (MIT), which were not opened; it was written from the listing.
#include "NiFloatsExtraDataController_f7c670.h"

void NiFloatsExtraDataController::SaveBinary(NiStream& a_stream)
{
    NiExtraDataController::SaveBinary(a_stream);
    a_stream.oStr->Write(&floatIndex, 1);
}
