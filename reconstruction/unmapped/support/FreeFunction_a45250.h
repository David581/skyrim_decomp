// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names through the included header).
// Code origin: reconstruction from the pinned image listing. Adapted from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DamageObjectFunctor: EXE_RTTI; the table the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DamageObjectFunctor::target, SkyrimScript::DamageObjectFunctor::damage, SkyrimScript::DamageObjectFunctor::vm: GUESS(low)
// DamageObject_a45250: OBSERVED; the name scripts call the function by, as 0xa4b2a5 registers it, with the address added
// a_stackID, a_target, a_damage, a_vm, a_stackId, a_self, handle, functor: GUESS(low)
#pragma once

#include "skyrim/papyrus/ObjectReference_a445e0.h"

namespace SkyrimScript
{
    class DamageObjectFunctor : public DelayFunctor
    {
    public:
        // Takes the functor's memory from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
        }

        // Records the reference, the damage it takes and the script machine.
        DamageObjectFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, float a_damage, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target.value), damage(a_damage), vm(a_vm)
        {}

        std::uint32_t       target;  // 10
        float               damage;  // 14
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(DamageObjectFunctor, damage) == 0x14, "DamageObjectFunctor::damage offset");
    static_assert(offsetof(DamageObjectFunctor, vm) == 0x18, "DamageObjectFunctor::vm offset");
    static_assert(sizeof(DamageObjectFunctor) == 0x20, "DamageObjectFunctor size");
}

// Latent native: queues a functor that damages the reference after rendering; returns whether it was queued.
bool DamageObject_a45250(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_damage);  // compared: 0xa45250
