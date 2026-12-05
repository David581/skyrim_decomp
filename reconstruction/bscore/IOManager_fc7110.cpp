// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfc7110 IOManager::QueueTask
// Adapted bodies: none
#include "IOManager_fc7110.h"

void IOManager::QueueTask(IOTask* task)
{
    tasks.PushBack(task);
}
