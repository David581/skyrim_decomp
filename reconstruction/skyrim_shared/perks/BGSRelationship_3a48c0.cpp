// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a48c0 BGSRelationship::InitItemImpl
// CI hash: 0x3a48c0 ?InitItemImpl@BGSRelationship@@UEAAXXZ
#include "BGSRelationship_3a48c0.h"

// Turns the stored IDs into forms, registers the relationship under both characters, and marks the form initialized.
void BGSRelationship::InitItemImpl()
{
    AutoMemContext context(kFormContext);
    if (!FlagBit(formFlags, kInitializedBit)) {
        if (npc1) {
            FormID id = StoredFormID(npc1);
            AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(this, kLastFile));
            TESForm* const form = LookupByID_1e5860(id);
            if (form && form->formType == kNpcForm) {
                npc1 = static_cast<TESNPC*>(form);
            } else {
                npc1 = nullptr;
            }
        }
        if (npc2) {
            FormID id = StoredFormID(npc2);
            AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(this, kLastFile));
            TESForm* const form = LookupByID_1e5860(id);
            if (form && form->formType == kNpcForm) {
                npc2 = static_cast<TESNPC*>(form);
            } else {
                npc2 = nullptr;
            }
        }
        if (assocType) {
            FormID id = StoredFormID(assocType);
            AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(this, kLastFile));
            TESForm* const form = LookupByID_1e5860(id);
            if (form && form->formType == kAssociationForm) {
                assocType = static_cast<BGSAssociationType*>(form);
            } else {
                assocType = nullptr;
            }
        }
        if (npc1 && npc2) {
            const FormID        id2 = npc2->formID;
            const FormID        id1 = npc1->formID;
            FormID              low = id2;
            FormID              high = id1;
            if (high < low) {
                low = id1;
                high = id2;
            }
            const std::uint64_t key = (static_cast<std::uint64_t>(high) << 32) | low;
            bool                added;
            g_209a578.Insert_3a53e0(key, this, added);
            npc1->AddRelationship_3beae0(this);
            if (npc1 != npc2) {
                npc2->AddRelationship_3beae0(this);
            }
        }
        SetFormInitialized_1e60b0(this, true);
    }
}
