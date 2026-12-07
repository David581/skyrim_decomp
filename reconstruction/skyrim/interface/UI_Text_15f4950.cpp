// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f4950 UI_Text::SetTextStyle
// Adapted bodies: none
#include "UI_Text_15f4950.h"

// Changes the text style; the rendered text is rebuilt when it changes.
void UI_Text::SetTextStyle(std::int32_t style)
{
    if (textStyle != style) {
        ReleaseRendered();
        textStyle = style;
    }
}
