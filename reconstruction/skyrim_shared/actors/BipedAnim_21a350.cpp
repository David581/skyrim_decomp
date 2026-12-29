// Source exposure: mixed (this project's unit for 0x21b020; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x21a350 ?PutWeapon@BipedAnim_21a350@@QEAAXPEAVWeaponForm_21a350@@_N@Z
// Adapted bodies: none
// kNoSlot, reference, slot, model: GUESS(low)
// 0x21a350 BipedAnim_21a350::PutWeapon
#include "BipedAnim_21a350.h"

// Puts a weapon into the slot of the shield or of its type, with the model for the own hands on the body of the player.
void BipedAnim_21a350::PutWeapon(WeaponForm_21a350* a_weapon, bool a_useShieldSlot)
{
    constexpr std::int32_t kNoSlot = -1;

    if (!a_weapon || a_weapon->formType != WeaponForm_21a350::kWeapon || a_weapon->weaponType <= WeaponForm_21a350::kNoType) {
        return;
    }
    const ReferencePtr reference(actorRef);
    if (!reference) {
        return;
    }
    const std::int32_t slot = a_useShieldSlot ? reference->GetShieldObjectSlot() : g_weaponSlots_21a350[a_weapon->weaponType];
    if (slot == kNoSlot) {
        return;
    }
    if (a_weapon != objects[slot].item || !objects[slot].partClone) {
        if (!g_bipedRefreshBlocked31df320) {
            RefreshPart(objects[slot], true, nullptr);
        }
        TESModel* model = a_weapon;
        if (g_player_21a350->GetBiped(true).ptr == this || g_player_21a350->GetBiped(false).ptr == this) {
            if (a_weapon->firstPersonModel) {
                model = a_weapon->firstPersonModel;
            }
        }
        objects[slot].item = a_weapon;
        objects[slot].part = model;
    }
}
