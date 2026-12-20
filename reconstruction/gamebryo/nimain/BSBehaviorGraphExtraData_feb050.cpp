// Source exposure: mixed (CrashLogger names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfeb050 BSBehaviorGraphExtraData::LoadBinary
#include "BSBehaviorGraphExtraData_feb050.h"

// Loads the base data, the graph file name and one flag byte.
void BSBehaviorGraphExtraData::LoadBinary(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    a_stream.LoadFixedStringee4990(&behaviorGraphFile);
    a_stream.iStr->ReadByte(&unk20);
}
