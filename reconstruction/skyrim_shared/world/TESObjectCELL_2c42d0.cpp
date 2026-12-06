// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c42d0 TESObjectCELL::Function2c42d0
// Adapted bodies: none
#include "TESObjectCELL_2c42d0.h"

void TESObjectCELL::Function2c42d0(BSString& label)
{
    if (IsInteriorCell()) {
        return;
    }
    Function2c40c0();
    const char* worldName = GetWorldSpaceEditorID();
    const std::int32_t gridY = GetGridY();
    const std::int32_t gridX = GetGridX();
    char text[0x104];
    sprintf_s(text, sizeof(text), g_cellLabelFormat18245e8, worldName, gridX, gridY);
    label.Assign1497e0(text);
}
