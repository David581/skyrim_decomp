// Source exposure: mixed (the pinned image listing; community declarations; through the included merged headers, CrashLogger PDB names, run-time type information, names from the 2013 linker map, sibling game-code names and sibling symbol-file names).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, the text class follows the merged header named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: NotificationText93b590::Set, after BSStringT::Set in bscore/BSStringT_630bb0.h of this project (MIT)
// 0x93b590 HUDNotifications::Notification::Notification
// CI hash: 0x93b590 ??0Notification@HUDNotifications@@QEAA@XZ
#include "HUDNotifications_93b590.h"

// Starts with an empty text that has room for more, no status, no sound, no objectives, no quest and no word, and with type and time zero.
HUDNotifications::Notification::Notification() :
    type(0),
    quest(nullptr),
    word(nullptr),
    time(0)
{
    // literal: OBSERVED; empty string
    text.Set("", kNotificationTextLength);
}
