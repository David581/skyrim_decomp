// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7ce70 NiFloatsExtraDataPoint3Controller::LoadBinary
// Adapted bodies: none
#include "NiFloatsExtraDataPoint3Controller_f7ce70.h"

void NiFloatsExtraDataPoint3Controller::LoadBinary(NiStream& a_stream)
{
    NiExtraDataController::LoadBinary(a_stream);
    a_stream.iStr->Read(&floatsExtraDataIndex, 1);
}
