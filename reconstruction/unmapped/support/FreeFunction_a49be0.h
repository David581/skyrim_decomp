// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names through the included header).
// Code origin: reconstruction from the pinned image listing. Adapted from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::SetScaleFunctor: EXE_RTTI; the table the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::SetScaleFunctor::target, SkyrimScript::SetScaleFunctor::scale, SkyrimScript::SetScaleFunctor::vm: GUESS(low)
// SetScale_a49be0: OBSERVED; the name scripts call the function by, as 0xa4ed40 registers it, with the address added
// a_stackID, a_target, a_scale, a_vm, a_stackId, a_self, handle, functor: GUESS(low)
#pragma once

#include "skyrim/papyrus/ObjectReference_a445e0.h"

namespace SkyrimScript
{
    class SetScaleFunctor : public DelayFunctor
    {
    public:
        // Takes the functor's memory from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
        }

        // Records the reference, its new scale and the script machine.
        SetScaleFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, float a_scale, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target.value), scale(a_scale), vm(a_vm)
        {}

        std::uint32_t       target;  // 10
        float                scale;  // 14
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(SetScaleFunctor, scale) == 0x14, "SetScaleFunctor::scale offset");
    static_assert(offsetof(SetScaleFunctor, vm) == 0x18, "SetScaleFunctor::vm offset");
    static_assert(sizeof(SetScaleFunctor) == 0x20, "SetScaleFunctor size");
}

// Latent native: queues a functor that scales the reference after rendering; returns whether it was queued.
bool SetScale_a49be0(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_scale);  // compared: 0xa49be0
