// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec1d80 BSThreadStagesManager::TestThreadStage
// Adapted bodies: none
#include "BSThreadStagesManager_ec1d80.h"

bool BSThreadStagesManager::TestThreadStage(std::uint32_t stageIndex, std::uint32_t threadIndex)
{
    BSThreadStages* stage = g_threadStagesManager->stages[stageIndex];
    if (stage != nullptr) {
        void** handles = stage->handles;
        return WaitForSingleObject(handles[threadIndex], 0) == 0;
    }
    return true;
}
