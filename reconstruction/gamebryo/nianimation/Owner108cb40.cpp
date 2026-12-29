// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: first made from the merged 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0); rewritten from the pinned image listing with the class, the base and the stream of the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108cb40 Owner108cb40::SaveBinary
// CI hash: 0x108cb40 ?SaveBinary@Owner108cb40@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "Owner108cb40.h"

// Saves the base class and the two values of this class.
void Owner108cb40::SaveBinary(NiStream& a_stream)
{
    bhkCollisionObject_108cb40::SaveBinary(a_stream);
    a_stream.oStr->WriteValue(unk28);
    a_stream.oStr->WriteValue(unk2C);
}
