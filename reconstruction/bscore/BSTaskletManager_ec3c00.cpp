// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xec3c00 BSTaskletManager::Functionec3c00
// Adapted bodies: none
#include "BSTaskletManager_ec3c00.h"

void BSTaskletManager::Functionec3c00()
{
    for (std::int32_t i = 0; i < g_taskletWorkerCountA; ++i) {
        if (g_taskletWorkersA[i]) {
            g_taskletWorkersA[i]->Wake();
        }
    }
}
