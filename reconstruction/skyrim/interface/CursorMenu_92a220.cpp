// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x92a220 CursorMenu::ResetCursorContext
// Adapted bodies: none
#include "CursorMenu_92a220.h"

// Drops every cursor input context, then pushes one back unless the cursor entry says otherwise.
void CursorMenu::ResetCursorContext()
{
    while (g_controlMap31a5690->PopInputContext(kCursorContext)) {
    }
    if (!g_controlMap31a5690->HasEntryFor(&g_menuNames32048d0->cursorEntry)) {
        g_controlMap31a5690->PushInputContext(kCursorContext);
    }
}
