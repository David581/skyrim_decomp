// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dd90 BGSPackageDataRefOLD::GetDataAsString
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dd90.h"

// Describes the stored reference by editor ID and form ID, with its cell when it has one.
void BGSPackageDataRefOLD::GetDataAsString(BSString* a_dst, std::uint32_t a_unused) const
{
    const ObjectRefHandle handle(data);
    const RefPtr17ebe0    ref(handle);
    if (ref) {
        if (const TESObjectCELL* const cell = ref->parentCell) {
            const std::uint32_t cellID = cell->formID;
            const std::uint32_t refID = ref->formID;
            a_dst->Function127190(kRefInCellFormat, ref->GetFormEditorID(), refID, cell->GetFormEditorID(), cellID);
        } else {
            const std::uint32_t refID = ref->formID;
            a_dst->Function127190(kRefFormat, ref->GetFormEditorID(), refID);
        }
    } else {
        a_dst->Set(kNoRefText, 0);
    }
}
