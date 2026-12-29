// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and sibling sources through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; DebugText and its lines come from unmapped/support/DebugText_11780d0.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons of the two coordinates have no unordered-result check.
// 0x1179800 FindText1179800
// CI hash: 0x1179800 ?FindText1179800@@YAPEBDPEBVDebugText@@MMH@Z
// Adapted bodies: none
// i: GUESS(low)
#include "FreeFunction_1179800.h"

// Compares the position exactly; a line without a text gives the empty text.
const char* FindText1179800(const DebugText* a_debugText, float a_x, float a_y, std::int32_t a_unk08)
{
    for (std::uint32_t i = 0; i < a_debugText->drawnTexts.QSize(); ++i) {
        if (a_debugText->drawnTexts.QItems()[i]->line->x == a_x && a_debugText->drawnTexts.QItems()[i]->line->y == a_y && a_debugText->drawnTexts.QItems()[i]->line->unk08 == a_unk08) {
            return a_debugText->drawnTexts.QItems()[i]->line->text.QString();
        }
    }
    for (int i = 0; i < DebugText::kLineCount; ++i) {
        if (pDebugTextList[i].x == a_x && pDebugTextList[i].y == a_y && pDebugTextList[i].unk08 == a_unk08) {
            return pDebugTextList[i].text.QString();
        }
    }
    return nullptr;
}
