// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; GString::get_desc is adapted from CommonLibSSE-NG, and the layout of TextFormat follows the merged GFxDrawTextManager_1181d70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: GString::get_desc from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (MIT).
// 0xdff030 TextFormat::InitByDefaultValues
// CI hash: 0xdff030 ?InitByDefaultValues@TextFormat@@QEAAXXZ
#include "TextFormat_dff030.h"

// Sets the format that a text has without any other: black text of 12 points in the default font, with every flag off and without a link.
void TextFormat::InitByDefaultValues()
{
    SetColor(0);
    SetFontList(g_defaultLabel_11805c0, kDefaultFontNameLength);
    SetFontSize(kDefaultFontSize);
    SetFirstFlag(false);
    SetStateFlag(false);
    SetThirdFlag(false);
    SetFourthFlag(false);
    ClearAlpha();
    ClearLetterSpacing();
    ClearUrl();
}
