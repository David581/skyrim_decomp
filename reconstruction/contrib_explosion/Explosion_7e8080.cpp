// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; merged units of this project).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e8080 Explosion::PushBody
// Adapted bodies: Explosion::PushBody from the Fallout 4 sibling; GetReal and ToNiPoint3 from reconstruction/skyrim/ai/ActorProcess_723b60.h; RandomFloat from reconstruction/skyrim/ai/combat/CombatPath.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4_mbsintrusiverefcounted-nipoint3a-nipoint3.cpp:167
#include "Explosion_7e8080.h"

constexpr float kGameToHavok = 0.0142875f;          // physics units in one game unit
constexpr float kHavokToGame = 69.99124908447266f;  // game units in one physics unit

constexpr std::uint32_t kLayerBiped = 8;
constexpr std::uint32_t kLayerDebrisLarge = 20;
constexpr std::uint32_t kLayerDeadBip = 32;
constexpr std::uint32_t kLayerBipedNoCC = 33;

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector)
{
    const __m128 quad = reinterpret_cast<const __m128&>(a_vector.quad);
    NiPoint3     point;
    point.x = GetReal(quad);
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1)));
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2)));
    point *= kHavokToGame;
    return point;
}

// Writes a point in game units as a physics vector.
inline void ToHkVector4(const NiPoint3& a_point, float a_scale, hkVector4& a_out)
{
    a_out.quad[0] = a_point.x * a_scale;
    a_out.quad[1] = a_point.y * a_scale;
    a_out.quad[2] = a_point.z * a_scale;
    a_out.quad[3] = 0.0f;
}

// The point made longer or shorter.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

// A random number between two bounds.
inline float RandomFloat(float a_minimum, float a_maximum)
{
    constexpr float kStep = 2.3283064365386963e-10f;
    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    const std::uint32_t  value = GetRandomNumber(generator, 0xFFFFFFFF);
    return static_cast<float>(value) * (a_maximum - a_minimum) * kStep + a_minimum;
}

// Pushes a loose body away from the blast: an impulse along the line from the centre and a random spin.
void Explosion::PushBody(bhkRigidBody* a_body)
{
    if (!a_body) {
        return;
    }

    float force = data.objectReference->data.force;
    if (force > 0.0f) {
        NiPoint3 direction = ToNiPoint3(a_body->GetCenterOfMassWorld()) - data.location;
        direction.Unitize();

        const std::uint32_t layer = a_body->GetCollisionFilter().GetLayer();
        switch (layer) {
        case kLayerBiped:
        case kLayerDeadBip:
        case kLayerBipedNoCC:
            direction.z += fExplosionForceClutterUpBias.data.f;
            break;
        }

        bool exploded = false;
        const ObjectRefHandle handle = hExplodedRef;
        const ObjectRefPtr    sourceRef(handle);
        if (sourceRef) {
            NiCollisionObject* collisionObject = static_cast<NiCollisionObject*>(Function3fca90(a_body->referencedObject));
            NiPointer<TESObjectREFR> bodyRef(
                TESObjectREFR::FindReferenceFor3D(collisionObject ? collisionObject->sceneObject : nullptr));
            if (bodyRef && bodyRef == sourceRef) {
                if (a_body->GetCollisionFilter().GetLayer() == kLayerDebrisLarge) {
                    a_body->SetMotion_10586b0(kMotionDynamic);
                }
                force *= fExplosionSourceRefMult.data.f;
                exploded = true;
            }
        }

        force = TESHavokUtilities::ScaleGameplayImpulseForce(force, a_body, true);
        if (!exploded) {
            force = fExplosionMaxImpulse.data.f < force ? fExplosionMaxImpulse.data.f : force;
        }

        const float    linearScale = fExplosionForceMultLinear.data.f;
        const NiPoint3 push = direction * force * linearScale;
        hkVector4      impulse;
        ToHkVector4(push, kGameToHavok, impulse);
        a_body->SetLinearImpulse(impulse);

        const NiPoint3 random(RandomFloat(-1.0f, 1.0f), RandomFloat(-1.0f, 1.0f), RandomFloat(-1.0f, 1.0f));
        const float    angularScale = fExplosionForceMultAngular.data.f;
        const NiPoint3 spin = random * force * angularScale;
        hkVector4      angularImpulse;
        ToHkVector4(spin, kGameToHavok, angularImpulse);
        a_body->SetAngularImpulse(angularImpulse);
    }
}
