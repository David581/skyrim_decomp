// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor::WeaponSwingCallBack, kApplyWeaponSwingSpell, a_perkOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140632180, a_hitSpell, a_perkUser, a_weaponForm: as the merged unit skyrim_shared/actors/Actor_6d6c50.cpp
// Actor_6ca380: GUESS(low); a view of Actor, because the one of the included header lacks the functions used here
// a_entryPoint, a_attacker, a_weapon, a_outSpell: GUESS(low)
#pragma once

#include "Actor_6cbee0.h"

// callee at 0x38cff0, with the parameters that an entry point for a hit takes
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, Actor* a_attacker, TESObjectWEAP* a_weapon, SpellItem** a_outSpell);

class Actor_6ca380 : public Actor
{
public:
    void Unk0EF() override;  // EF, compared: 0x6ca380; the community name is Actor::WeaponSwingCallBack

    void sub_140632180(SpellItem* a_hitSpell, Actor* a_perkUser, TESObjectWEAP* a_weaponForm);  // callee at 0x6d6c50
};
