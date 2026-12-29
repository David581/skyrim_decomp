// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbbffd0 BSAnimationGraphManager::BSAnimationGraphManager
// CI hash: 0xbbffd0 ??0BSAnimationGraphManager@@QEAA@XZ
// Adapted bodies: none
#include "BSAnimationGraphManager_bbffd0.h"

// Starts without channels, graphs or sub-managers, and with the first graph active.
BSAnimationGraphManager::BSAnimationGraphManager() : variableCache(updateLock, 0), activeGraph(0)
{
}
