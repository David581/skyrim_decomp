// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x1d7240 BGSEquipType::ResolveEquipSlot1d7240
// Adapted bodies: none
#include "BGSEquipType_1d7240.h"

void BGSEquipType::ResolveEquipSlot1d7240(TESForm* owner)
{
    if (equipSlot && owner) {
        std::uint32_t id = equipSlotFormID;
        TESForm::AddCompileIndex(id, owner->GetFile(-1));
        TESForm* found = TESForm::LookupByID(id);
        if (found && found->formType == TESForm::kEquipSlot) {
            equipSlot = reinterpret_cast<BGSEquipSlot*>(found);
        } else {
            equipSlot = nullptr;
        }
    }
}
