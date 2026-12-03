// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xec3c50 BSTaskletManager::Functionec3c50
// Adapted bodies: none
#include "BSTaskletManager_ec3c50.h"

void BSTaskletManager::Functionec3c50()
{
    for (std::int32_t i = 0; i < g_taskletWorkerCountB; ++i) {
        if (g_taskletWorkersB[i]) {
            g_taskletWorkersB[i]->Wake();
        }
    }
}
