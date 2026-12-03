// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7cef0 NiFloatsExtraDataPoint3Controller::SaveBinary
// Adapted bodies: none
#include "NiFloatsExtraDataPoint3Controller_f7cef0.h"

void NiFloatsExtraDataPoint3Controller::SaveBinary(NiStream& a_stream)
{
    NiExtraDataController::SaveBinary(a_stream);
    a_stream.oStr->Write(&floatsExtraDataIndex, 1);
}
