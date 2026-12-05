// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b46e0 BSMusicManager::~BSMusicManager
// Adapted bodies: none
#include "BSMusicManager_11b46e0.h"

BSMusicManager::~BSMusicManager()
{
    musicQueue.Clear();
    current = nullptr;
}
