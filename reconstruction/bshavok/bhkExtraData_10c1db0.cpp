// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c1db0 bhkExtraData::SaveBinary
// CI hash: 0x10c1db0 ?SaveBinary@bhkExtraData@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkExtraData_10c1db0.h"

// Saves the base class, the number of objects and a link to every object that is set.
void bhkExtraData::SaveBinary(NiStream& a_stream)
{
    NiExtraData_10c1db0::SaveBinary(a_stream);
    std::uint32_t count = objects.size;
    a_stream.oStr->WriteValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (objects[i]) {
            a_stream.SaveLinkID(objects[i]);
        }
    }
}
