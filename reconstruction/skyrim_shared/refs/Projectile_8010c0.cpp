// Source exposure: mixed (community declarations, CrashLogger PDB names and layouts, the executable's run-time type information and sibling names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparison of the health with zero has no branch for an unordered result, which only the fast floating point model gives
// 0x8010c0 Projectile_8010c0::HandleSpellImpact
// CI hash: 0x8010c0 ?HandleSpellImpact@Projectile_8010c0@@QEAAXPEAVTESObjectREFR@@AEBUNiPoint3@@MM@Z
// Adapted bodies: none in this file; the included headers name their own
#include "Projectile_8010c0.h"

#include <cfloat>

void Projectile_8010c0::HandleSpellImpact(TESObjectREFR* a_target, const NiPoint3& a_position, float a_arg3, float a_arg4)
{
    MagicCaster* const caster = GetShooterCaster_8010c0(this);
    if (caster) {
        Actor* const target = a_target ? a_target->AsActor() : nullptr;
        if (target && spell->GetDelivery() == Delivery_8010c0::kAimed && spell->GetCastingType() == CastingType_8010c0::kFireAndForget) {
            const ObjectRefHandle    handle(shooter);
            const ObjectRefHandlePtr shooterRef(handle);
            Actor* const             attacker = shooterRef ? shooterRef->AsActor() : nullptr;
            float                    healthLeft = FLT_MAX;
            float                    damage = 0.0f;
            const bool               kills = WouldSpellKill_8010c0(target, attacker, spell, IsDualCast(), &healthLeft, &damage, false);
            if (healthLeft == 0.0f) {
                if (target->IsDead(false)) {
                    ApplyKillForce_8010c0(target, attacker, damage, fDeathForceSpellImpactMult.GetFloat(), velocity, a_position, true, nullptr);
                } else if (kills) {
                    if (ActorProcess* const process = target->currentProcess) {
                        SetDeathForce_8010c0(process, fDeathForceSpellImpactMult.GetFloat() * GetDeathForce_8010c0(damage, true));
                        SetDeathDirection_8010c0(process, velocity);
                    }
                }
            }
        }
        ApplySpell_8010c0(caster, a_position, this, a_target, a_arg3, a_arg4, false, false);
    }
}
