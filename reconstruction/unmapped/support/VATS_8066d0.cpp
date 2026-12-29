// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the merged headers bscore/BSTArray_3c39c0.h, bscore/BSTimer.h, bscore/BSSpinLock.h, bscore/MemoryManager.h and skyrim/ai/combat/HitData_7ef7d0.h, labelled there, with their sibling sources).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the absolute value is taken in single precision; the default recipe goes through double precision.
// 0x8066d0 VATS::QueueCommand
// CI hash: 0x8066d0 ?QueueCommand@VATS@@QEAAXXZ
// Adapted bodies: none.
#include "VATS_8066d0.h"

#include <cmath>

// Queues a kill camera command for the player; a running mode is ended first unless such a command is already next.
void VATS::QueueCommand()
{
    bool clear = true;
    if (mode == VATS_MODE::kNone || (std::fabs(g_vatsTimeLeft3252a5c) > kNoTimeLeft && commandList._size == 0)) {
        clear = false;
    }
    if ((commandList._size == 0 || commandList[0]->actionPoints != kActionKillCam) && clear) {
        ClearCommandQueue();
        g_vatsTimeLeft3252a5c = g_vatsTimeSetting20a55c8.settingValue.f;
        g_timer32755f0.SetGlobalTimeMultiplier(1.0f, false);
    }

    VATSCommand* const command = new VATSCommand();
    command->actionPoints = kActionKillCam;
    command->targetHandle = g_playerHandle3230774;
    commandList.Add(command);
    SetMode(VATS_MODE::kKillCam);
}
