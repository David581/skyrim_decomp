// Source exposure: mixed (the pinned image listing; community declarations; the sources of CellReferenceTable_2ceac0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of CellReferenceTable_2ceac0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cf9d0 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ReferenceResetter2cf9d0>>
// CI hash: 0x2cf9d0 ??$ForEachImpl@V?$Shim@VReferenceResetter2cf9d0@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VReferenceResetter2cf9d0@@@0@@Z
// Adapted bodies: none
#include "CellReferenceTable_2cf9d0.h"

inline BSContainer::ForEachResult ReferenceResetter2cf9d0::operator()(NiPointer<TESObjectREFR> a_ref) const
{
    if (a_ref) {
        switch (a_ref->data.objectReference->formType) {
        case kFormTypeContainer:
            if (a_ref->IsPersistent()) {
                a_ref->ResetInventory(!a_ref->Function2f3830());
            }
            break;
        case kFormTypeNPC:
            if (a_ref->IsPersistent() || a_ref->Function2e3c90()) {
                // NOTE: original does not test the result, which is null for a reference that is no character
                Character* const character = AsCharacter(a_ref.get());
                if ((character->unk264 == 0 || character->Function6761e0(unk00, true)) && !character->Function2e5b20()) {
                    character->Function678a50(-1);
                    character->ResetInventory(!character->Function2f3830());
                }
            }
            break;
        default:
            a_ref->InitFromLeveledItemBase();
            break;
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ReferenceResetter2cf9d0>>(CellReferenceTable::Shim<ReferenceResetter2cf9d0>& a_visit) const;
