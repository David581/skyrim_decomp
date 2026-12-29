// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x749300 PlayerCharacter::PoisonWeapon
// CI hash: 0x749300 ?PoisonWeapon@PlayerCharacter@@SAXD@Z
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Fast floating point: the round-down of the dose count and its lower limit have the fast floating-point form (cookbook rule 48)
// Adapted bodies: PlayerCharacter::PoisonWeapon from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea0fd0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea0fd0.cpp:573
#include "PlayerCharacter_749300.h"

#include <cmath>

// Uses up the poison the player chose on the weapon in the right hand; staffs take none. The choice is dropped in any case.
void PlayerCharacter::PoisonWeapon(char a_buttonPressed)
{
    if (g_player3230778->pendingPoison && a_buttonPressed == kPoisonButton) {
        InventoryEntryData* const entry = g_player3230778->currentProcess->GetCurrentlyEquippedWeapon(false);
        if (entry) {
            TESObjectWEAP* const weapon = dynamic_cast<TESObjectWEAP*>(entry->object);
            if (weapon && weapon->weaponType != WEAPON_TYPE::kStaff) {
                float count = 1.0f;
                BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::kModPoisonDoseCount, g_player3230778, weapon, g_player3230778->pendingPoison, &count);
                const float poisonCount = std::floor(count);
                entry->PoisonObject(g_player3230778->pendingPoison, static_cast<std::uint32_t>(poisonCount > 1.0f ? poisonCount : 1.0f));
                g_player3230778->RemoveItem(g_player3230778->pendingPoison, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr, nullptr, nullptr);
                SendInventoryUpdateMessage(g_player3230778, nullptr);
                PoisonedWeapon::Notify();
                PlaySound(g_poisonUseSound);
                if (g_player3230778->pendingPoison->IsCreated()) {
                    g_createdObjectManager->DecrementRef(g_player3230778->pendingPoison);
                }
            }
        }
    }
    g_player3230778->pendingPoison = nullptr;
}
