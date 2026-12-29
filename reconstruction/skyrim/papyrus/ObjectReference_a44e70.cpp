// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa44e70 papyrus::ObjectReference::ApplyHavokImpulse
// CI hash: 0xa44e70 ?ApplyHavokImpulse@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@MMMM@Z
// Adapted bodies: none
#include "ObjectReference_a44e70.h"

// Latent native: queues a push of the reference along a direction. Without a model or a direction it logs an error
// and the script gets back "no value" at once. Returns false only when the push could not be queued.
bool papyrus::ObjectReference::ApplyHavokImpulse(VM* a_vm, std::uint32_t a_stackID, TESObjectREFR* a_self, float a_x, float a_y, float a_z, float a_magnitude)
{
    bool queued = true;
    bool returnNow = false;
    if (a_self->Get3D2()) {
        NiPoint3 impulse(a_x, a_y, a_z);
        if (impulse == g_zeroPoint331c458) {
            returnNow = true;
            a_vm->TraceStack(g_message19ab0c0, a_stackID, Severity::kError);
        } else {
            Normalize(impulse);
            ObjectRefHandle handle;
            queued = g_skyrimVM21a36e0->QueuePostRenderCall(BSTSmartPointer<SkyrimScript::DelayFunctor>(
                new SkyrimScript::ApplyHavokImpulseFunctor(a_stackID, *a_self->CreateRefHandle(&handle), impulse, a_magnitude, a_vm)));
        }
    } else {
        returnNow = true;
        a_vm->TraceStack(g_message19ab0f8, a_stackID, Severity::kError);
    }
    if (returnNow) {
        a_vm->ReturnFromLatent(a_stackID, BSScript::GetNoneVariable());
    }
    return queued;
}
