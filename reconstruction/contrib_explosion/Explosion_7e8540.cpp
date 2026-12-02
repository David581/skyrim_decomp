// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e8540 Explosion::Function7e8540
// CI hash: 0x7e8540 ?Function7e8540@Explosion@@QEAA_NXZ
// Adapted bodies: none
#include "Explosion_7e8540.h"

// Stops the first sound handle, then returns the result of stopping the second.
bool Explosion::Function7e8540()
{
    soundHandleD8.Stop();
    return soundHandleE4.Stop();
}
