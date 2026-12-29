// Source exposure: mixed (the pinned image listing; the executable's RTTI; community declarations; CrashLogger PDB names through the included header).
// Code origin: reconstruction from the pinned image listing. Adapted from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa49be0 SetScale_a49be0
// CI hash: 0xa49be0 ?SetScale_a49be0@@YA_NPEAVVM@@IPEAVTESObjectREFR@@M@Z
// Adapted bodies: the compared body, from its twin 0xa445e0 (skyrim/papyrus/ObjectReference_a445e0.cpp)
#include "FreeFunction_a49be0.h"

// Latent native: queues a functor that scales the reference after rendering; returns whether it was queued.
bool SetScale_a49be0(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_scale)
{
    ObjectRefHandle handle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(
        new SkyrimScript::SetScaleFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_scale, a_vm));
    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
}
