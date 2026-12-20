// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80e450 CombatAnimation::GetLength
// Adapted bodies: none
#include "CombatAnimation_80e450.h"

// Resolves the clip once (1 = loaded, 2 = failed), then returns its length or zero on failure.
float CombatAnimation::GetLength()
{
    if (loadedStatus == 0) {
        loadedStatus = ResolveCombatAnimationClip(owner, &actionData, &clipData) ? 1 : 2;
    }
    if (loadedStatus != 2) {
        return GetClipDataLength(&clipData);
    }
    return 0.0f;
}
