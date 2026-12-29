// Source exposure: mixed (community declarations; CrashLogger and FO4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image and community declarations; GetMountInteraction from the listing and the CrashLogger PDB name; the seven added Actor functions from the listings and the CrashLogger and FO4 names
// Adapted bodies: none in this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x681d60 Actor::IsAlarmed
// 0x671af0 Actor::GetBodyPartData
// CI hash: 0x671af0 ?GetBodyPartData@Actor@@QEBAPEAVBGSBodyPartData@@XZ
// 0x6c90b0 Actor::GetCombatState
// 0x677330 Actor::OnAddCellPerformQueueReference
// 0x6b1620 Actor::UpdateFadeSettings
// 0x67f620 Actor::CheckForCurrentAliasPackage
#include "Actor_671af0.h"

bool Actor::IsAlarmed()
{
    return currentProcess && currentProcess->unk20 && currentProcess->unk20->unk24 == 0x15;
}

// Returns the body part data set for this actor alone, else that of its race, else the default one.
BGSBodyPartData* Actor::GetBodyPartData() const
{
    BGSBodyPartData* data = nullptr;
    if (bodyPartOverride && this == bodyPartOverrideActor) {
        data = bodyPartOverride;
    }
    if (!data && race) {
        data = race->GetBodyPartData();
    }
    if (!data) {
        data = defaultBodyPartData;
    }
    return data;
}

ACTOR_COMBAT_STATE Actor::GetCombatState() const
{
    if (IsInCombat()) {
        const auto* group = GetCombatGroup();
        if (group && group->searchState > 0) {
            return ACTOR_COMBAT_STATE::kSearching;
        }
        return ACTOR_COMBAT_STATE::kCombat;
    }
    return ACTOR_COMBAT_STATE::kNone;
}

bool Actor::OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const
{
    return !PlayerCharacter::singleton->Function741350() && a_cell.cellState != 3;
}

void Actor::UpdateFadeSettings(bhkCharacterController* a_controller)
{
    if (a_controller) {
        const NiAVObject* node = Get3D2();
        const bool        far  = node ? TestBit(node->flags, 20) : true;
        const auto        bit  = static_cast<std::uint32_t>(CHARACTER_FLAGS::kFarAway);
        const auto        word = static_cast<std::uint32_t>(a_controller->flags);
        if (far) {
            a_controller->flags = static_cast<CHARACTER_FLAGS>(word | bit);
        } else {
            a_controller->flags = static_cast<CHARACTER_FLAGS>(word & ~bit);
        }
    }
}

TESPackage* Actor::CheckForCurrentAliasPackage()
{
    ExtraDataList* list = &extraList;
    if (list && !IsDead(true) && GetLifeState() != ACTOR_LIFE_STATE::kReanimate) {
        return list->GetAliasPackage(this);
    }
    return nullptr;
}
