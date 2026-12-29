// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1094d30 SaveTransform
// CI hash: 0x1094d30 ?SaveTransform@@YAXAEAVNiStream@@AEBUhkQsTransform@@@Z
// Adapted bodies: none
#include "FreeFunction_1094d30.h"

// Writes the position, the rotation and the scale.
void SaveTransform(NiStream& a_stream, const hkQsTransform& a_transform)
{
    a_stream.oStr->WriteValue(a_transform.translation.quad[0]);
    a_stream.oStr->WriteValue(a_transform.translation.quad[1]);
    a_stream.oStr->WriteValue(a_transform.translation.quad[2]);
    a_stream.oStr->WriteValue(a_transform.rotation.quad[0]);
    a_stream.oStr->WriteValue(a_transform.rotation.quad[1]);
    a_stream.oStr->WriteValue(a_transform.rotation.quad[2]);
    a_stream.oStr->WriteValue(a_transform.rotation.quad[3]);
    a_stream.oStr->WriteValue(a_transform.scale.quad[0]);
    a_stream.oStr->WriteValue(a_transform.scale.quad[1]);
    a_stream.oStr->WriteValue(a_transform.scale.quad[2]);
}
