// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc7110 IOManager::QueueTask
// Adapted bodies: none
#include "IOManager_fc7110.h"

void IOManager::QueueTask(IOTask* task)
{
    tasks.PushBack(task);
}
