// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling similarity).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x190fa0 CreateMultiBound190fa0
// Adapted bodies: none
#include "FreeFunction_190fa0.h"

BSMultiBoundRoom* CreateMultiBound190fa0(BSPointerHandle<TESObjectREFR> a_handle)
{
    ScopedMemoryContext context(0x6B);
    BSMultiBoundRoom* room = nullptr;

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(a_handle);
    if (ref) {
        BSMultiBoundShape* shape;
        if (fabsf(ref->angle.x) < 0.01f && fabsf(ref->angle.y) < 0.01f && fabsf(ref->angle.z) < 0.01f) {
            shape = new BSMultiBoundAABB();
            static_cast<BSMultiBoundAABB*>(shape)->size = *ref->Function301a50();
            shape->SetCenter(ref->location);
        } else {
            shape = new BSMultiBoundOBB();
            BSMultiBoundOBB* const box = static_cast<BSMultiBoundOBB*>(shape);
            box->size = *ref->Function301a50();
            box->rotation = g_identityMatrix20ced98;
            NiTransform transform;
            ref->GetTransform(transform);
            shape->MoveToWorld(transform);
        }

        room = new BSMultiBoundRoom();
        BSMultiBound* const bound = new BSMultiBound();
        bound->data = shape;
        room->multiBound = bound;
    }
    return room;
}
