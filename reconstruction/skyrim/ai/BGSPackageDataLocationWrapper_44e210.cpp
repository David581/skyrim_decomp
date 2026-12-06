// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44e210 BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper()
// CI hash: 0x44e210 ??1BGSPackageDataLocationWrapper@@UEAA@XZ
// Adapted bodies: none
#include "BGSPackageDataLocationWrapper_44e210.h"

BGSPackageDataLocationWrapper::~BGSPackageDataLocationWrapper()
{
    ReleaseAIWorldLocation(pLocation);
}
