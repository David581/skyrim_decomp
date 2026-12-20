// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1203e70 BSPathingNode::Read
// Adapted bodies: none
#include "BSPathingNode_1203e70.h"

void BSPathingNode::Read(BSPathingStreamRead* a_stream)
{
    location.Read(a_stream);
    a_stream->Read(tangent);
    a_stream->ReadAction(actionAtNode);
}
