// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fadf0 Projectile::UpdateInInventory
// CI hash: 0x7fadf0 ?UpdateInInventory@Projectile@@QEAAXXZ
// Adapted bodies: Projectile::UpdateInInventory from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp:439
#include "Projectile_7fadf0.h"

// A live explosive that stays in an inventory for too long is reported as a threat once, and its target reacts to it.
void Projectile::UpdateInInventory()
{
    if ((static_cast<std::uint8_t>(flags >> kInInventory) & 1) && livingTime > fProjectileInventoryGrenadeFreakoutTime.GetFloatValue() &&
        !(static_cast<std::uint8_t>(flags >> kTargetAlerted) & 1)) {
        flags |= 1u << kTargetAlerted;
        ThreatList* const threats = g_threatManager->threats;
        threats->AddThreat(this);

        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(GetDesiredTarget());
        if (target) {
            Actor* const actor = target->formType == FormType::ActorCharacter ? static_cast<Actor*>(target.get()) : nullptr;
            if (actor) {
                AIProcess* const process = actor->currentProcess;
                if (process) {
                    process->SetPlantedExplosive(true);
                    process->ProcessGreet(actor, 3, 0x20, actor, nullptr, false, false, false, false);
                    process->SetupSpecialIdle(actor, 0x40, nullptr, true, false, nullptr);
                }
            }
        }
    }
}
