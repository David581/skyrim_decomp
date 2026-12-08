// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0xee4230 NiStream::LoadFromEmptyMemStream
// Adapted bodies: none
#include "NiStream_ee4230.h"

bool NiStream::LoadFromEmptyMemStream()
{
    NiMemStream stream;
    return Load1(&stream);
}
