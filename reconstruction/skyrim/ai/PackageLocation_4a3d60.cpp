// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the form types, cases and member offsets read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a3d60 PackageLocation::GetIsValidLocation
// CI hash: 0x4a3d60 ?GetIsValidLocation@PackageLocation@@QEBA_NPEAVTESForm@@@Z
// Adapted bodies: PackageLocation::GetIsValidLocation (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp, CC0-1.0)
#include "PackageLocation_4a3d60.h"

// Checks the form against the cell, reference, object, list, faction or kind of place this location stands for.
bool PackageLocation::GetIsValidLocation(TESForm* a_form) const
{
    bool result = false;
    switch (locType) {
    case kInCell:
        if (a_form->formType == kCellForm && a_form == GetLocCell()) {
            result = true;
        }
        break;
    case kNearReference:
        if (a_form->formType == kReferenceForm) {
            const ObjectRefHandlePtr reference(GetLocReferenceHandle());
            result = a_form == reference.get();
        }
        break;
    case kObjectID: {
        TESForm* object = GetLocObject();
        if (object) {
            if (object == a_form) {
                result = true;
            } else if (object->formType == kFormListForm) {
                result = static_cast<BGSListForm*>(object)->GetItemIndex(a_form) >= 0;
            } else if (object->formType == kFactionForm &&
                       a_form->formType == kNPCForm) {
                // A faction stands for any of its members.
                result = static_cast<TESNPC*>(a_form)->actorData.Function1dd650(static_cast<TESFaction*>(object), false) > -1;
            }
        }
        break;
    }
    case kObjectType:
        result = a_form->formType == kLocationRefTypeForm;
        break;
    case kNearLinkedReference:
        result = true;
        break;
    case kNearSelf:
        result = true;
        break;
    }
    return result;
}
