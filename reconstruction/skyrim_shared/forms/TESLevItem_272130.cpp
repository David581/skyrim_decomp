// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x272130 TESLevItem::SaveGame
// CI hash: 0x272130 ?SaveGame@TESLevItem@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESLevItem_272130.h"

// Saves the base form state, then saves the leveled entry list stored at offset 30 with the same buffer.
void TESLevItem::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    return leveled.SaveGame(a_buf);
}
