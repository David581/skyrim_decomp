// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa24df0 papyrus::Game::GetPlayerGrabbedRef
// 0xa24e70 papyrus::Game::GetPlayersLastRiddenHorse
// Adapted bodies: none
#include "Game_a24df0.h"

// The reference the player holds, or null when it is gone.
TESObjectREFR* papyrus::Game::GetPlayerGrabbedRef(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag)
{
    const ObjectRefHandle           grabbed(g_player3230778->grabbedObject);
    const NiPointer<TESObjectREFR>& refr = ObjectRefLock(grabbed).hold;
    return refr.get();
}

// The horse the player rode last, or null when it is gone.
Actor* papyrus::Game::GetPlayersLastRiddenHorse(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag)
{
    const NiPointer<Actor>& horse = ActorRefLock(g_player3230778->QLastRiddenMount()).hold;
    return horse.get();
}
