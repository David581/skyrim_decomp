// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa02640 Actor_a02640::SetLookAt
// Adapted bodies: none
#include "Actor_a02640.h"

// Papyrus native: directs a_self to look at a_target, either via pathing look-at or standard look-at.
void Actor_a02640::SetLookAt(IVirtualMachine_a02640* a_vm, std::uint32_t a_stackId, Actor_a02640* a_self,
                             TESObjectREFR_a02640* a_target, bool a_pathingLookAt)
{
    if (a_target) {
        if (a_self->currentProcess) {
            if (a_pathingLookAt) {
                a_self->ForwardValues(&a_target->position, g_lookAtScale17e2820_a02640, 1.0f, 1.0f);
                AIProcess_a02640* process = a_self->currentProcess;
                ObjectRefHandle_a02640 handle;
                process->Function6ff4e0(a_target->CreateRefHandle(handle));
                a_target->SetLookAtActive(true);
            } else {
                a_self->currentProcess->Function6fe6d0(a_target);
                ObjectRefHandle_a02640 handle;
                a_self->extraList.Function163e30(a_target->CreateRefHandle(handle));
            }
            a_self->AddChange(0x80000000u);
        } else {
            WritePapyrusLog_a02640(a_self, kText1995b20_a02640, a_vm, a_stackId, 2u);
        }
    } else {
        a_vm->TraceStack(kText1995b60_a02640, a_stackId, 2u);
    }
}
