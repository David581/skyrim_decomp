// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f4890 UI_Text::ClearTint
// Adapted bodies: none
#include "UI_Text_15f4890.h"

// Removes the tint; the rendered text is rebuilt when it changes.
void UI_Text::ClearTint()
{
    if (tintColor != kNoTint) {
        ReleaseRendered();
        tintColor = kNoTint;
    }
}
