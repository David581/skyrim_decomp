// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3036a0 TESObjectREFR::Function3036a0
// Cookbook: 0x3036a0 48
// Adapted bodies: none
// Community resemblance: Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) and include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#include "TESObjectREFR_3036a0.h"

// When the reference named by the extra data has 3D, detaches this reference's 3D from its parent,
// resets its local transform from the reference's angle, position and scale, and lets the cell
// attach it again.
void TESObjectREFR::Function3036a0()
{
    NiPointer<TESObjectREFR> linked;
    extraList.Function165bb0(linked);
    NiAVObject* root = Get3D2();
    if (linked && linked->Get3D2() && root) {
        if (root->parent) {
            root->parent->DetachChild2(root);
        }
        NiMatrix3 rotation;
        GetRotationMatrix(rotation);
        root->local.rotate = rotation;
        root->local.translate = data.location;
        root->local.scale = std::fabs(GetScale());
        if (parentCell) {
            parentCell->AttachReference3D(this, false);
        }
    }
}
