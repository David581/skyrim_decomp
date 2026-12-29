// Source exposure: mixed (the pinned image listing; community declarations; the sources of CellReferenceTable_2ceac0.h, labelled there).
// Code origin: written from the pinned image listing; the walk over the table is the template of CellReferenceTable_2ceac0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2ce680 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<CharacterCollector2ce680>>
// CI hash: 0x2ce680 ??$ForEachImpl@V?$Shim@VCharacterCollector2ce680@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VCharacterCollector2ce680@@@0@@Z
// Adapted bodies: none
#include "CellReferenceTable_2ce680.h"

inline BSContainer::ForEachResult CharacterCollector2ce680::operator()(NiPointer<TESObjectREFR> a_ref) const
{
    if (a_ref) {
        const TESBoundObject* const base = a_ref->data.objectReference;
        if (base != g_multiBoundBase31df250 && base != g_multiBoundBase31df240 && base != g_static31df258) {
            if (AsCharacter(a_ref.get())) {
                characters.push_back(a_ref);
            } else {
                a_ref->Function2ee6d0();
            }
            const TESBoundObject* const object = a_ref->data.objectReference;
            if ((object->HasRecordFlag(kRecordFlag6) || object->formType == kFormTypeTree) && a_ref->Get3D2()) {
                found = true;
            }
            if (a_ref->GetVisibleDistant() && a_ref->Get3D2()) {
                if (BSFadeNode* const node = a_ref->Get3D2()->AsFadeNode()) {
                    node->currentFade = 0.0f;
                    node->flags &= ~kNodeFlag4000;
                    node->unk144 = 0;
                }
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<CharacterCollector2ce680>>(CellReferenceTable::Shim<CharacterCollector2ce680>& a_visit) const;
