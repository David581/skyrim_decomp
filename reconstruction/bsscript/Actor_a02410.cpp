// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa02410 Actor_a02410::SetEyeTexture
// Adapted bodies: none
#include "Actor_a02410.h"

// Papyrus native: queues an eye texture swap on the actor's eye head-part geometry.
void Actor_a02410::SetEyeTexture(IVirtualMachine_a02410* a_vm, std::uint32_t a_stackId, Actor_a02410* a_self,
                                 BGSTextureSet_a02410* a_texture)
{
    if (a_texture) {
        if (a_self->Get3D()) {
            BGSHeadPart_a02410* headPart = a_self->GetActorBase()->GetHeadPartByType(2u);
            if (headPart) {
                NiAVObject_a02410* partObj =
                    a_self->Get3D()->GetObjectByName(BSFixedString_a02410(headPart->GetFormEditorID()), true);
                NiGeometry_a02410* geom = partObj ? partObj->AsGeometry() : nullptr;
                if (geom) {
                    g_taskQueue_a02410->QueueEyeTextureSwap(geom, a_texture);
                } else {
                    WritePapyrusLog_a02410(a_self, kText19959e0_a02410, a_vm, a_stackId, 2u);
                }
            } else {
                WritePapyrusLog_a02410(a_self, kText1995a40_a02410, a_vm, a_stackId, 2u);
            }
        } else {
            WritePapyrusLog_a02410(a_self, kText1995a88_a02410, a_vm, a_stackId, 2u);
        }
    } else {
        a_vm->TraceStack(kText1995ac0_a02410, a_stackId, 2u);
    }
}
