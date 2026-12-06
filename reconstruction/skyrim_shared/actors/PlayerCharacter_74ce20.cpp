// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// 0x74ce20 PlayerCharacter::UpdateEncumbranceNotice74ce20
// Adapted bodies: none
#include "PlayerCharacter_74ce20.h"

void PlayerCharacter::UpdateEncumbranceNotice74ce20(bool immediately)
{
    if (g_dataHandler219ded8->Function1c2280()) {
        return;
    }
    bool show = immediately;
    if (!show) {
        if (g_notices219e5c0->pendingCount > 0) {
            return;
        }
        encumbranceNoticeTimer += g_frameSeconds3275608;
        if (encumbranceNoticeTimer >= g_encumbranceNoticeInterval20b76c0) {
            encumbranceNoticeTimer = 0.0f;
            show = IsOverEncumbered();
        }
    }
    if (show) {
        ShowNotification(g_encumbranceNoticeText20ac098, nullptr, true);
        encumbranceNoticeTimer = 0.0f;
    }
}
