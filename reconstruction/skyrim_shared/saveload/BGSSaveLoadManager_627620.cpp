// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x627620 BGSSaveLoadManager::Function627620
// Adapted bodies: none
#include "BGSSaveLoadManager_627620.h"

void BGSSaveLoadManager::Function627620()
{
    g_ioManager331f570->Functionfc70d0();
    Function4d45c0()->Function11f3b30();
    g_uiBlurManager3230018->Function98cae0();
    g_skyrimVM21a36e0->Function9e1ac0();
    if (g_pending3223e6c) {
        g_speechRecognition32113e8->Functiona66a90(false);
        g_pending3223e6c = false;
    }
}
