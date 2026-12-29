// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bccd0 ActiveEffect::~ActiveEffect
// Adapted bodies: none.
#include "ActiveEffect_5bccd0.h"

// Stops active hit effects and persistent audio, releases temporary spell tracking, and tears down owned handles.
ActiveEffect::~ActiveEffect()
{
    if (target) {
        StopHitEffects();
    }
    if (persistentSound.IsPlaying()) {
        persistentSound.Stop();
        persistentSound.Release();
    }
    if (spell && spell->formType == kCreatedKind5bccd0 && spell->IsTemporaryFormID()) {
        if (!g_saveLoadGame3223e18 || !g_saveLoadGame3223e18->HasFlag(1)) {
            Function63f650(g_createdObjectManager219e588, spell);
        }
    }
}
