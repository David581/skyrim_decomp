// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3abca0 BGSSceneActionDialogue::SaveBuffer
// Adapted bodies: none
#include "BGSSceneActionDialogue_3abca0.h"

void BGSSceneActionDialogue::SaveBuffer(BGSSaveFormBuffer* a_buf)
{
    a_buf->SaveDataEndian(&unk34, 4, 4, 0);
    BGSSceneAction::SaveBuffer(a_buf);
}
