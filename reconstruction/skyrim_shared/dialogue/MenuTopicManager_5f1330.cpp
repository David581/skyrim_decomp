// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f1330 MenuTopicManager::Save
// Adapted bodies: none
#include "MenuTopicManager_5f1330.h"

// Writes the last topic and the last speaker.
void MenuTopicManager::Save(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveForm(lastTopicInfo, 0);
    const ObjectRefHandle speaker(lastSpeaker);
    RefrPointer17ebe0     refr(speaker);
    a_buffer->SaveForm(refr.get(), 0);
}
