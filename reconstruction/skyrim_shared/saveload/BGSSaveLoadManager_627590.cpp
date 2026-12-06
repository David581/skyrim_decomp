// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x627590 BGSSaveLoadManager::PrepareForSave627590
// Adapted bodies: none
#include "BGSSaveLoadManager_627590.h"

void BGSSaveLoadManager::PrepareForSave627590()
{
    queue18.Post62f290(SaveRequest627590{ true, false });
    if (!g_pauseFlag32113e8->IsSetA66a40()) {
        g_pauseFlag32113e8->SetA66a90(true);
        g_savePending3223e6c = true;
    }
    g_skyrimVM21a36e0->Freeze();
    g_blurManager3230018->Function98cad0();
    GetHolder4d45c0()->Function11f3a00();
    g_ioManager331f570->Functionfc7090();
    g_worker219e5b8->Function204dd0();
}
