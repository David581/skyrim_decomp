// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6990f0 Actor_6990f0::Function6990f0
// Adapted bodies: none
#include "Actor_6990f0.h"

// Teleports the actor through the linked door reference's teleport destination and updates package state.
void Actor_6990f0::Function6990f0(TESObjectREFR_6990f0* a_door, bool a_flag)
{
    if (!a_door) {
        return;
    }
    BSPointerHandle<TESObjectREFR_6990f0> handle = a_door->GetTeleportData()->linkedDoor;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_6990f0>> destRef(handle);
    if (destRef) {
        TeleportData_6990f0* destData = destRef->GetTeleportData();
        if (destData) {
            void* arg4 = destData->Func1918A0();
            void* arg5 = destData->Func191A00();
            Vec3_6990f0* pos = destData->Func191890();
            Func677370(destData->Func191880(), pos->z, 0.0f, arg4, arg5, true);
            Func693C70(0);
            if (currentProcess->package20) {
                if (a_flag) {
                    currentProcess->package20->Func496F30(true);
                } else {
                    currentProcess->package20->Func496F30(false);
                }
            }
        }
    }
}
