// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b4d50 BSMusicManager::Function11b4d50
// CI hash: 0x11b4d50 ?Function11b4d50@BSMusicManager@@QEAAXXZ
// Adapted bodies: none
#include "BSMusicManager_11b4d50.h"

// Appends the default music type to the music queue and sets it as the current music type.
void BSMusicManager::Function11b4d50() {
    musicQueue.PushBack(&g_defaultMusicType);
    current = &g_defaultMusicType;
}
