// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa01c20 Actor_a01c20::Resurrect
// Adapted bodies: none
#include "Actor_a01c20.h"

// Papyrus latent native: queues a resurrect delay functor for a_self unless the actor is disabled.
bool Actor_a01c20::Resurrect(IVirtualMachine_a01c20* a_vm, std::uint32_t a_stackId, Actor_a01c20* a_self)
{
    if (a_self && a_self->IsDisabled()) {
        WritePapyrusLog_a01c20(a_self, kText1995810_a01c20, a_vm, a_stackId, 2u);
        a_vm->ReturnFromLatent(a_stackId, GetNoneVariable_a01c20());
        return true;
    }

    ObjectRefHandle_a01c20 handle;
    SmartPointer_a01c20<DelayFunctor_a01c20> functor(
        new ResurrectFunctor_a01c20(a_stackId, *a_self->CreateRefHandle(handle), a_vm));
    return g_skyrimVM_a01c20->QueueDelayFunctor(functor);
}
