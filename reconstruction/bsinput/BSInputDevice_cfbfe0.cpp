// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfbfe0 BSInputDevice::dtor
// Adapted bodies: none
#include "BSInputDevice_cfbfe0.h"

BSInputDevice::~BSInputDevice()
{
    ReleaseDeviceButtons();
}
