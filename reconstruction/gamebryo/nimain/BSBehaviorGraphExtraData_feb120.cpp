// Source exposure: mixed (CrashLogger names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfeb120 BSBehaviorGraphExtraData::SaveBinary
#include "BSBehaviorGraphExtraData_feb120.h"

// Saves the base data, the graph file name and one flag byte.
void BSBehaviorGraphExtraData::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    a_stream.SaveFixedStringee4a50(&behaviorGraphFile);
    a_stream.oStr->WriteByte(&unk20);
}
