// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d4510 NavMeshObstacleManager::Function4d4510
// Adapted bodies: none copied. The spin lock release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (BSSpinLock::Unlock) (MIT), which was not opened; it was written from the pinned image listing.
#include "NavMeshObstacleManager_4d4510.h"

std::uint32_t NavMeshObstacleManager::Function4d4510()
{
    Guard guard(this);
    return countValue;
}
