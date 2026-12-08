// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf88c90 NiTextKeyExtraData::SaveBinary
// Adapted bodies: none
#include "NiTextKeyExtraData_f88c90.h"

void NiTextKeyExtraData::SaveBinary(NiStream& stream)
{
    NiExtraData::SaveBinary(stream);
    WriteWord(stream, keyCount);
    for (std::uint32_t i = 0; i < keyCount; ++i) {
        keys[i].SaveBinary(stream);
    }
}
