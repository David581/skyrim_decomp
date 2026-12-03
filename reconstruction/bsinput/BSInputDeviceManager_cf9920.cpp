// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcf9920 BSInputDeviceManager::Functioncf9920
// Adapted bodies: none
#include "BSInputDeviceManager_cf9920.h"

void BSInputDeviceManager::Functioncf9920()
{
    if (hasPending) {
        g_inputDeviceManagerValue = pendingValue;
        hasPending = false;
    }
}
