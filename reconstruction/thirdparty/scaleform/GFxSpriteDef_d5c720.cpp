// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5c720 GFxSpriteDef::AddFrameName
// Adapted bodies: none
#include "GFxSpriteDef_d5c720.h"

// Names the frame that is loading, reports a label used before and notes the three button state labels.
void GFxSpriteDef::AddFrameName(const LabelString_d5c720& a_name, GFxLog* a_log)
{
    std::uint32_t oldFrame;
    if (GetFrame(frameLabels, a_name, oldFrame) && a_log) {
        a_log->LogError(g_frameLabelErrorFmt_1a2c210, frameLoading, a_name.c_str(), oldFrame);
    }
    if (a_name.GetLength() != 0 && a_name.c_str()[0] == '_') {
        // literal: OBSERVED; compared inline
        if (std::strcmp(a_name.c_str(), "_up") == 0) {
            buttonState |= 1;
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(a_name.c_str(), "_down") == 0) {
            buttonState |= 2;
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(a_name.c_str(), "_over") == 0) {
            buttonState |= 4;
        }
    }
    frameLabels.Set(a_name, frameLoading);
}
