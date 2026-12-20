// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa03320 Actor_a03320::StartVampireFeed
// Adapted bodies: none
#include "Actor_a03320.h"

// Papyrus native: initiates vampire feeding from a_self on a_targetForm if valid and alive with an active process.
void Actor_a03320::StartVampireFeed(IVirtualMachine_a03320* a_vm, std::uint32_t a_stackId, Actor_a03320* a_self,
                                    TESForm_a03320* a_targetForm)
{
    if (a_targetForm && a_targetForm->AsActor()) {
        Actor_a03320* target = static_cast<Actor_a03320*>(a_targetForm);
        if (!target->VFunc4C8(false) && target->currentProcess) {
            {
                ObjectRefHandle_a03320 handle;
                HandleSmartPointer_a03320 furniture(*target->currentProcess->GetFurnitureHandle(handle));
                a_self->VFunc600(target, furniture.get());
            }
            g_skyrimVM_a03320->Function9e1560(a_self, target);
        } else if (target->VFunc4C8(false)) {
            WritePapyrusLog_a03320(target, kText1995dc8_a03320, a_vm, a_stackId, 2u);
        } else if (!target->currentProcess) {
            WritePapyrusLog_a03320(a_self, kText1995e00_a03320, a_vm, a_stackId, 2u);
        }
    } else {
        a_vm->TraceStack(kText1995e38_a03320, a_stackId, 2u);
    }
}
