// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class hierarchy and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfce8e0 BSMultiBoundAABB::SaveBinary
// CI hash: 0xfce8e0 ?SaveBinary@BSMultiBoundAABB@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSMultiBoundAABB_fce8e0.h"

// Saves the base bound shape, then writes the center and half-extent vectors to the stream.
void BSMultiBoundAABB::SaveBinary(NiStream& a_stream)
{
    BSMultiBoundShape::SaveBinary(a_stream);
    center.SaveBinary(a_stream);
    size.SaveBinary(a_stream);
}
