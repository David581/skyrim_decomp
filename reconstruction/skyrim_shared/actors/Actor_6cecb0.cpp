// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0x6cecb0 Actor::DoWeaponKillForce
// CI hash: 0x6cecb0 ?DoWeaponKillForce@Actor@@QEAAXPEAV1@MMAEBVNiPoint3@@1_NPEBUHitData@@@Z
// Adapted bodies: Actor::DoWeaponKillForce (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e074f0.cpp, CC0-1.0)
#include "Actor_6cecb0.h"

// Pushes a killed actor's body away from the hit; a lighter body and a stronger hit give more force.
void Actor::DoWeaponKillForce(Actor* a_aggressor, float a_damage, float a_forceMultiplier, const NiPoint3& a_hitDirection, const NiPoint3& a_hitLocation, bool a_ranged, const HitData* a_hit)
{
    NiAVObject* root = Get3D2();
    if (root) {
        NiPoint3 origin;
        if (!a_ranged && a_aggressor) {
            NiPoint3 direction;
            direction = -a_hitDirection;
            direction.Function2b6540();
            origin = a_hitLocation + direction * 1024.0f;
        } else {
            origin = -a_hitDirection;
            const float length = std::sqrt(origin.x * origin.x + origin.y * origin.y + origin.z * origin.z);
            if (length > 1e-6f) {
                const float scale = 1.0f / length;
                origin.x *= scale;
                origin.y *= scale;
                origin.z *= scale;
            } else {
                origin.x = 0.0f;
                origin.y = 0.0f;
                origin.z = 0.0f;
            }
            origin = a_hitLocation + origin * 2048.0f;
        }

        const float massBase = fDeathForceMassBase.value;
        const float massMult = fDeathForceMassMult.value;
        const float massFactor = actorValueOwner.GetActorValue(ActorValue::kMass) * massMult + massBase;
        const float force = Projectile::GetDeathForce(a_damage, a_ranged) * a_forceMultiplier / massFactor;

        {
            UpdateData data;
            root->UpdateObjectUpwards(data);
        }

        hkVector4 location;
        location.x = origin.x * kHavokScale;
        location.y = origin.y * kHavokScale;
        location.z = origin.z * kHavokScale;
        location.w = 0.0f;
        TESHavokUtilities::AddExplosionImpulse(root, location, force, a_hit);
    }
}
