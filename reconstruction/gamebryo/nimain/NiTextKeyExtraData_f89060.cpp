// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf89060 NiTextKeyExtraData::dtor_deleting
// CI hash: 0xf89060 ??_GNiTextKeyExtraData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiTextKeyExtraData_f89060.h"

NiTextKeyExtraData::~NiTextKeyExtraData()
{
    delete[] keys;
}
