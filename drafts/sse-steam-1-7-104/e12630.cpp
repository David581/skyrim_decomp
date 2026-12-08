// Near miss: 0.0 alignment distance | eh-frame
// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe12630 BSInputDevice::dtor
// Adapted bodies: none
#include "include/e12630/BSInputDevice_e12630.h"

BSInputDevice::~BSInputDevice()
{
    ReleaseDeviceButtons();
}
