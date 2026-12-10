// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x760e00 PlayerCharacter::Unk_15
// Adapted bodies: none known. The origin check reports BSPointerHandle::BSPointerHandle as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120 (MIT); the header's operator== follows, same shape, include/RE/B/BSPointerHandle.h:166 (BSPointerHandle::operator==) (MIT); those files were not opened while drafting; nothing was adapted from them.
#include "PlayerCharacter_760e00.h"

// When the player is the camera target or rides, tells the camera whether the weapon is sheathed; then resets the value and lets the actor change its weapon state.
bool PlayerCharacter::Unk_15(bool drawn)
{
    if (GetHandle() == g_playerCamera31a5478->cameraTarget || IsOnMount()) {
        g_playerCamera31a5478->isWeapSheathed = !drawn;
    }
    sheathAimValue = -FLT_MAX;
    return Character::Unk_15(drawn);
}
