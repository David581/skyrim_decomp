// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e7310 TESObjectREFR::ResetStartingPosition2e7310
// Adapted bodies: none
#include "TESObjectREFR_2e7310.h"

void TESObjectREFR::ResetStartingPosition2e7310()
{
    if (AsActor()) {
        return;
    }

    if (!dataHandler219ded8->IsFormIDCreated(formID)) {
        switch (data.objectReference->formType) {
        case FormType::Static: {
            TESObjectSTAT* stat = AsStatic(data.objectReference);
            if (!stat || !stat->IsMarker()) {
                return;
            }
            break;
        }
        case FormType::StaticCollection:
        case FormType::Tree:
        case FormType::Flora:
        case FormType::Furniture:
            return;
        default:
            break;
        }
    }

    if (!extraList.HasExtraData(kStartingPositionType)) {
        SetStartingPosition(defaultPosition331c458);
    }
}
