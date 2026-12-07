// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f49a0 UI_Text::SetWrapFlag
// Adapted bodies: none
#include "UI_Text_15f49a0.h"

// Changes the wrap flag; the rendered text is rebuilt when it changes.
void UI_Text::SetWrapFlag(bool wrap)
{
    if (wrapFlag != wrap) {
        ReleaseRendered();
        wrapFlag = wrap;
    }
}
