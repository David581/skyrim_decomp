// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::ApplyHavokImpulse: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus::ObjectReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the compared native is declared
// SkyrimScript::ApplyHavokImpulseFunctor: EXE_RTTI; the vftable the compared code stores names it
// SkyrimScript::ApplyHavokImpulseFunctor::ApplyHavokImpulseFunctor, target, direction, magnitude, vm, Normalize, g_zeroPoint331c458, g_message19ab0c0, g_message19ab0f8, kShortestLength, a_*, length, scale, impulse, handle, queued, returnNow: GUESS(low)
// VM, TESObjectREFR, ObjectRefHandle, NiPoint3, Severity, BSTSmartPointer, SkyrimScript::DelayFunctor, SkyrimVM, g_skyrimVM21a36e0, BSScript::GetNoneVariable: from DelayFunctor_a48340.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const char g_message19ab0c0[];      // rva: 0x19ab0c0
extern const char g_message19ab0f8[];      // rva: 0x19ab0f8

// A vector must be longer than this to have a direction.
constexpr float kShortestLength = 0.000001f;

// Whether two points are the same.
inline bool operator==(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
}

// Scales the vector to length one, or to nothing when it is too short.
inline void Normalize(NiPoint3& a_vector)
{
    const float length = std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
    if (length > kShortestLength) {
        const float scale = 1.0f / length;
        a_vector.x *= scale;
        a_vector.y *= scale;
        a_vector.z *= scale;
    } else {
        a_vector.x = 0.0f;
        a_vector.y = 0.0f;
        a_vector.z = 0.0f;
    }
}

namespace SkyrimScript
{
    // Pushes a reference once the frame is drawn.
    class ApplyHavokImpulseFunctor : public DelayFunctor
    {
    public:
        // Keeps what the push needs.
        ApplyHavokImpulseFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const NiPoint3& a_direction, float a_magnitude, VM* a_vm) :
            DelayFunctor(a_stackID),
            target(a_target),
            direction(a_direction),
            magnitude(a_magnitude),
            vm(a_vm)
        {}
        ~ApplyHavokImpulseFunctor() override;      // 00
        BSScript::Variable operator()() override;  // 01

        ObjectRefHandle     target;     // 10
        NiPoint3            direction;  // 14
        float               magnitude;  // 20
        BSTSmartPointer<VM> vm;         // 28
    };
    static_assert(offsetof(ApplyHavokImpulseFunctor, magnitude) == 0x20, "ApplyHavokImpulseFunctor::magnitude offset");
    static_assert(sizeof(ApplyHavokImpulseFunctor) == 0x30, "ApplyHavokImpulseFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool ApplyHavokImpulse(VM* a_vm, std::uint32_t a_stackID, TESObjectREFR* a_self, float a_x, float a_y, float a_z,
                                      float a_magnitude);  // compared: 0xa44e70
    };
}
