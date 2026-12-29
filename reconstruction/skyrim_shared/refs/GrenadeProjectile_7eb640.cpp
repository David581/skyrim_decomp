// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_8_f5_mbstarray-nipoint3math-nipoint3ops-nipoint3.cpp:151
// 0x7eb640 GrenadeProjectile::GrenadeProjectile
// Adapted bodies: GrenadeProjectile::GrenadeProjectile follows f4blk_140fb0000_8_f5_mbstarray-nipoint3math-nipoint3ops-nipoint3.cpp:151, BGSDecalGroup::BGSDecalGroup the same file, and NiPoint3::UnitCross follows include/NiPoint3.h:69 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "GrenadeProjectile_7eb640.h"

constexpr std::uint8_t kGrenadeProjectileForm = 0x41;
constexpr float        kPi = 3.14159265f;
constexpr float        kSqrtHalf = 0.70710677f;

// Makes a grenade and its decal group. One that triggers on proximity and has a caster is turned to lie along the surface it was launched against.
GrenadeProjectile::GrenadeProjectile(const LaunchData& a_data) :
    Projectile(a_data),
    collisionGroupReset(false)
{
    formType = static_cast<FormType>(kGrenadeProjectileForm);
    MagicCaster*   caster = Function7fe200();
    BGSProjectile* base = static_cast<BGSProjectile*>(objectReference);
    if (base->IsFlagSet(BGSProjectileData::kAltTrigger) && base->QExplosionProximity() > 0.0f && caster) {
        NiPoint3  angle = g_zeroPoint331c458;
        NiMatrix3 rotation;
        if (!(fabsf(a_data.contactNormal.z) < 1e-06f)) {
            NiPoint3 up = a_data.contactNormal;
            float    sign = 1.0f;
            NiPoint3 axis;
            if (fabsf(up.z) < kSqrtHalf) {
                axis = g_unitZ20ced68;
            } else {
                NiPoint3 pickOrigin(0.0f, 0.0f, 0.0f);
                static_cast<ActorMagicCaster*>(caster)->GetSourcePositionForMagicProjectile(&pickOrigin, nullptr);
                axis = a_data.origin - pickOrigin;
                if (up.z < 0.0f) {
                    sign = -1.0f;
                }
            }
            NiPoint3 right = axis.UnitCross(up);
            NiPoint3 forward = up.Cross(right);
            forward *= sign;
            right *= sign;
            rotation.entry[0][0] = right.x;
            rotation.entry[1][0] = right.y;
            rotation.entry[2][0] = right.z;
            rotation.entry[0][1] = forward.x;
            rotation.entry[1][1] = forward.y;
            rotation.entry[2][1] = forward.z;
            rotation.entry[0][2] = up.x;
            rotation.entry[1][2] = up.y;
            rotation.entry[2][2] = up.z;
            rotation.ToEulerAnglesZXY(angle.z, angle.x, angle.y);
        } else {
            angle.z = a_data.contactNormal.GetPolarAngle() + kPi;
            angle.x = -kHalfPi;
        }
        SetRotation(angle);
    }
    decalGroup = new BGSDecalGroup(true, true);
}
