// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f3b0 IngredientItem::SaveGame
// Adapted bodies: none
#include "IngredientItem_14f3b0.h"

void IngredientItem::SaveGame(BGSSaveFormBuffer* a_buffer)
{
    TESForm::SaveGame(a_buffer);
    if (a_buffer->changeFlags & 0x80000000u) {
        a_buffer->SaveDataEndian(&gamedata, 4, 1, 0);
    }
}
