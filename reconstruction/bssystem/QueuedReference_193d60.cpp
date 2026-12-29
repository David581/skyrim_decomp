// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; offsets, calls and their order follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x193d60 QueuedReference::DoAttach3D
// CI hash: 0x193d60 ?DoAttach3D@QueuedReference@@QEAAXXZ
// Adapted bodies: QueuedReference::DoAttach3D from the cited sibling (CC0-1.0); in the header, TESObjectREFR::UsesDistant3D after the merged skyrim_shared/refs/TESObjectREFR_2f3e70.h and ModelLoader::LoadAddonNodes after the merged unmapped/support/FreeFunction_197a30.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:223
// memContext, ref, cell, model, node: GUESS(low)
#include "QueuedReference_193d60.h"

// Ends the background loading of a reference: attaches the loaded model to the cell of the reference, takes the
// reference off the counts of what the cell waits for, connects it with the references that hang together with it, and
// marks its model as attached. A reference that was disabled or deleted meanwhile gets no model, but is counted off too.
void QueuedReference::DoAttach3D()
{
    AutoMemContext     memContext(memoryContext);
    ObjectRefHandlePtr ref(GetRefHandle());
    if (ref) {
        if (!ref->IsDisabled() && !ref->IsDeleted()) {
            ref->Unk6E();
            TESObjectCELL*& cell = ref->parentCell;
            if (g_tes32303b8->Function1a2200(cell, false)) {
                if (uiModelHandleIndex != kNoModel && queue.size() != 0) {
                    ModelHandle& model = queue[uiModelHandleIndex].handle;
                    if (model.entry && model.entry->IsReady()) {
                        NiAVObject* const node = model.entry->data;
                        if (node) {
                            g_modelLoader219e5e8->LoadAddonNodes(ref.get(), node);
                        }
                    }
                }
                // A large reference that may be attached now is no longer hidden.
                if (ref->Get3D2() && ref->Function290e50() && TESObjectREFR::Function291110(ref.get())) {
                    ref->Get3D2()->flags &= ~NiAVObject::kHidden;
                }
                g_tes32303b8->AttachModel(ref.get(), cell, this, false, nullptr);
            }
        }
        if (ref->parentCell) {
            ref->parentCell->DecrementQueuedRefs();
            if (ref->Function2e6600()) {
                ref->parentCell->DecrementCriticalQueuedRefs();
            }
            if (ref->UsesDistant3D()) {
                ref->parentCell->DecQueuedDistantRefCount(ref.get());
            }
        }
        if (ref->GetVisibleDistant() && g_tes32303b8->GetWorldSpace() && ref->parentCell) {
            ref->parentCell->Function2c5ca0(ref.get());
        }
        if (ref->HasChildRefs()) {
            ref->Function303590();
            ref->Function3037b0();
        }
        if (g_tes32303b8->GetWorldSpace() && ref->Function290e50()) {
            g_tes32303b8->GetWorldSpace()->largeRefData.Function290f90(ref.get());
        }
        ref->modelState = kModelAttached;
    }
    ObjectRefHandle handle(hRef);
    g_modelLoader219e5e8->Function196cc0(&handle);
}
