// Source exposure: mixed (CrashLogger PDB names, pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156ac10 NiMemStream::dtor_deleting
// CI hash: 0x156ac10 ??_GNiMemStream@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiMemStream_156ac10.h"

NiMemStream::~NiMemStream()
{
    if (!externalBuffer && !released) {
        NiFree156ac10(dataBlock);
    }
}
