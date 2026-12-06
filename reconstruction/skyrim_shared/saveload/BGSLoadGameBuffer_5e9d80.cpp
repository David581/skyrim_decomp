// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e9d80 BGSLoadGameBuffer::LoadSoundState
// CI hash: 0x5e9d80 ?LoadSoundState@BGSLoadGameBuffer@@QEAAXXZ
// Adapted bodies: none
#include "BGSLoadGameBuffer_5e9d80.h"

// Guess: restores a playing sound descriptor and, for newer saves, two sound subsystems.
void BGSLoadGameBuffer::LoadSoundState()
{
    g_soundHandle20b4bd0.Stop();
    g_soundHandle20b4bd0.Functioncc9dd0();

    g_soundDescriptor32119d8 = ReadSoundDescriptor();

    if (GetVersion() >= 0x2E) {
        g_soundStateOwner31dfd80->Load(this);
        GetSoundStateTarget5eb1e0()->Load(this);
    }
}
