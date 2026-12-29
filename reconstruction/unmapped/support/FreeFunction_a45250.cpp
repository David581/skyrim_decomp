// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names through the included header).
// Code origin: reconstruction from the pinned image listing. Adapted from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa45250 DamageObject_a45250
// CI hash: 0xa45250 ?DamageObject_a45250@@YA_NPEAVVM@@IPEAVTESObjectREFR@@M@Z
// Adapted bodies: the compared body, from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0.cpp)
#include "FreeFunction_a45250.h"

// Latent native: queues a functor that damages the reference after rendering; returns whether it was queued.
bool DamageObject_a45250(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_damage)
{
    ObjectRefHandle handle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(
        new SkyrimScript::DamageObjectFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_damage, a_vm));
    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
}
