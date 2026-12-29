// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling bodies named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ddfa0 TESObjectREFR::CreateDuplicateForm
// Adapted bodies: none
#include "TESObjectREFR_2ddfa0.h"

// Duplicates the reference without the extra data that ties it to others or to its place, then puts that data back.
TESForm* TESObjectREFR::CreateDuplicateForm(bool, void* a_arg2)
{
    ExtraTeleport* teleport = dynamic_cast<ExtraTeleport*>(extraList.GetExtraDataLocked(kExtraTeleport));
    if (teleport) {
        extraList.Remove(teleport, false);
    }
    ExtraEnableStateParent* enableParent =
        dynamic_cast<ExtraEnableStateParent*>(extraList.GetExtraDataLocked(ExtraDataType::kEnableStateParent));
    if (enableParent) {
        extraList.Remove(enableParent, false);
    }
    ExtraRandomTeleportMarker* marker =
        dynamic_cast<ExtraRandomTeleportMarker*>(extraList.GetExtraDataLocked(kExtraRandomTeleportMarker));
    if (marker) {
        extraList.Remove(marker, false);
    }
    ExtraLinkedRef* linkedRef = dynamic_cast<ExtraLinkedRef*>(extraList.GetExtraDataLocked(ExtraDataType::kLinkedRef));
    if (linkedRef) {
        extraList.Remove(linkedRef, false);
    }
    // BUG: original asks for the activation record under the linked-reference kind, so it never finds one and the duplicate
    // keeps it.
    ExtraActivateRef* activateRef = dynamic_cast<ExtraActivateRef*>(extraList.GetExtraDataLocked(ExtraDataType::kLinkedRef));
    if (activateRef) {
        extraList.Remove(activateRef, false);
    }
    ExtraMultiBoundRef* multiBoundRef =
        dynamic_cast<ExtraMultiBoundRef*>(extraList.GetExtraDataLocked(kExtraMultiBoundRef));
    if (multiBoundRef) {
        extraList.Remove(multiBoundRef, false);
    }

    TESObjectCELL* const cell = parentCell;
    SetParentCell(nullptr);
    TESObjectREFR* const duplicate = dynamic_cast<TESObjectREFR*>(TESForm::CreateDuplicateForm(false, a_arg2));

    if (teleport) {
        extraList.Add(teleport);
    }
    if (enableParent) {
        extraList.Add(enableParent);
    }
    if (marker) {
        extraList.Add(marker);
    }
    if (linkedRef) {
        extraList.Add(linkedRef);
    }
    if (activateRef) {
        extraList.Add(activateRef);
    }
    if (multiBoundRef) {
        extraList.Add(multiBoundRef);
    }

    SetParentCell(cell);
    Set3D17fcd0(duplicate, nullptr, true);
    duplicate->SetRefPersists(false);
    return duplicate;
}
