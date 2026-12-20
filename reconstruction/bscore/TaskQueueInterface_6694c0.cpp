// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6694c0 TaskQueueInterface::QueueApplyPerk (CrashLogger: TaskQueueInterface::QueueApplyPerk_1405c67a0)
// Adapted bodies: none
#include "TaskQueueInterface_6694c0.h"

void TaskQueueInterface::QueueApplyPerk(Actor* a_actor, BGSPerk* a_perk, std::uint8_t a_rank, std::uint8_t a_applyFlag)
{
    if (a_actor == nullptr || a_perk == nullptr) {
        return;
    }

    TaskQueueCmd cmd;
    cmd.taskType = 0x5FU;
    ActorHandle handle;
    cmd.actorHandle = a_actor->CreateRefHandle(&handle)->nativeHandle;
    cmd.perk = a_perk;
    cmd.rank = a_rank;
    cmd.applyFlag = a_applyFlag;
    QueueTask(&cmd);
}
