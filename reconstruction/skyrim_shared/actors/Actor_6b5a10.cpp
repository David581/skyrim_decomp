// Source exposure: mixed (the pinned image listing; through skyrim/ai/combat/CombatController.h, community headers, CrashLogger PDB names, type information of the image and sibling decompilation code).
// Code origin: original, from the pinned image listing; the classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5a10 Actor_6b5a10::UnkState0D
// CI hash: 0x6b5a10 ?UnkState0D@Actor_6b5a10@@UEBAMXZ
// Adapted bodies: none
#include "Actor_6b5a10.h"

// Three quarters of the height of the actor.
float Actor_6b5a10::UnkState0D() const
{
    return GetHeight() * 0.75f;
}
