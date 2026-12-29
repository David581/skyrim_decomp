// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ca380 Actor_6ca380::Unk0EF
// CI hash: 0x6ca380 ?Unk0EF@Actor_6ca380@@UEAAXXZ
// Adapted bodies: none
#include "Actor_6ca380.h"

namespace
{
    // The perk entry point that applies a spell with a weapon swing.
    constexpr std::uint32_t kApplyWeaponSwingSpell = 0x43;
}

// Lets the perks of the combat target pick a spell for this swing and applies the one they pick.
void Actor_6ca380::Unk0EF()
{
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> target{ActorHandle(currentCombatTarget)};
    if (target) {
        SpellItem*           spell = nullptr;
        const BGSAttackData* attack = GetAttackData();
        TESObjectWEAP* const weapon = GetWeaponInHand(attack && attack->IsLeftAttack());
        HandleEntryPoint(kApplyWeaponSwingSpell, target, this, weapon, &spell);
        if (spell) {
            static_cast<Actor_6ca380*>(target.get())->sub_140632180(spell, this, weapon);
        }
    }
}
