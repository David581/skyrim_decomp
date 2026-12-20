// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSThreadStagesManager, BSThreadStagesManager::TestThreadStage: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSThreadStagesManager::TestThreadStage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSThreadStages, handles, pad00, stages, g_threadStagesManager, WaitForSingleObject: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(
    void* handle, unsigned long milliseconds);  // external

struct BSThreadStages
{
    void** handles;  // 00
};

class BSThreadStagesManager
{
public:
    static bool TestThreadStage(std::uint32_t stageIndex,
        std::uint32_t threadIndex);  // compared: 0xec1d80

    std::uint8_t pad00[0x08];  // 00
    BSThreadStages** stages;   // 08
    std::uint8_t pad10[0x08];  // 10
};
static_assert(offsetof(BSThreadStagesManager, stages) == 0x08, "stages offset");
static_assert(sizeof(BSThreadStagesManager) == 0x18, "BSThreadStagesManager size");

extern BSThreadStagesManager* g_threadStagesManager;  // external
