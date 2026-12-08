// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSListForm: EXE_RTTI
// TESForm, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function320210, FormPtrArray320210, FormIdArray320210, Count, At, entries, extraForms, data, capacity, size, a_slot, a_pos, unk00, unk0C, unk14: GUESS(low); provisional names and shapes
// 0x320210 BGSListForm::Function320210
#include "BGSListForm_320210.h"

TESForm* BGSListForm::Function320210(std::uint32_t a_slot)
{
    TESForm*      found = nullptr;
    std::uint32_t extraCount = 0;
    if (extraForms) {
        extraCount = extraForms->Count();
        if (a_slot < extraCount) {
            found = TESForm::LookupByID(extraForms->At(a_slot));
        }
    }
    if (!found) {
        a_slot -= extraCount;
        if (a_slot < entries.Count()) {
            found = entries.At(a_slot);
        }
    }
    return found;
}
