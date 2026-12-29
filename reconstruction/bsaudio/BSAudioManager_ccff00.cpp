// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xccff00 BSAudioManager::ReleaseMessage
// CI hash: 0xccff00 ?ReleaseMessage@BSAudioManager@@QEAAXPEAUMessage_ccff00@@@Z
// Adapted bodies: none
#include "BSAudioManager_ccff00.h"

#include "../bscore/AutoMemContext.h"

// Clears a message and, under the message lock, gives it back to the pool.
void BSAudioManager::ReleaseMessage(Message_ccff00* a_message)
{
    AutoMemContext context(0x2B);
    *a_message = g_emptyMessage_3273990;

    MessageLockGuard_ccff00 guard(g_messageLock_3273958);
    Functioncd50a0(messagePool, reinterpret_cast<Nodecd50a0**>(&a_message));
}
