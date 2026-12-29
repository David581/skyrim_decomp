// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6bb800 ProcessDamageImpactsVisitor::operator()
// CI hash: 0x6bb800 ??RProcessDamageImpactsVisitor@@QEAA?AW4ForEachResult@@PEAXPEAUDamageImpactData@@@Z
// Adapted bodies: ProcessDamageImpactsVisitor::operator() and the impact data (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140de0000_6_f4.cpp, CC0-1.0)
#include "ProcessDamageImpactsVisitor_6bb800.h"

// Tells a grenade that it hit the actor; anything else the player does not hold hurts the actor by its mass and speed.
ForEachResult ProcessDamageImpactsVisitor::operator()(void*, DamageImpactData* a_data)
{
    SceneObjectHolder* holder = a_data->body ? a_data->body->hkBody->GetNiObject() : nullptr;
    NiAVObject* object = holder ? holder->sceneObject : nullptr;
    NiPointer<TESObjectREFR> reference;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> grabbed(g_player->GetGrabbedRef());
    if (object) {
        reference = TESObjectREFR::FindReferenceFor3D(object);
        if (reference && reference.get() != grabbed.get()) {
            GrenadeProjectile* grenade = reference->AsGrenadeProjectile();
            if (grenade) {
                if (grenade->CanReportCollision()) {
                    grenade->ReportCollision(actor->GetCharacterController(), a_data->location, a_data->normal);
                }
            } else if (actor != g_playerActor || !TESHavokUtilities::IsTelekinesisObject(a_data->body)) {
                const float speed = a_data->velocity.Length();
                const float damage = TESHavokUtilities::GetDamageForImpact(a_data->body->GetMass(), speed);
                HitData hit;
                hit.InitializeImpactData(reference.get(), actor, damage, a_data);
                if (hit.totalDamage > 0.0f) {
                    actor->ProcessHitEvent(hit);
                }
            }
        }
    }
    return ForEachResult::kContinue;
}
