// Near miss: 92.11% | control-flow
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75b130 PlayerCharacter::IsFriendAnOwner
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "include/75b130/PlayerCharacter_75b130.h"

// Check whether the player qualifies as an owner through identity, faction, or favor.
bool PlayerCharacter::IsFriendAnOwner(TESForm* a_ownerForm, std::int32_t a_minimum) const
{
    bool result = false;
    if (a_ownerForm) {
        if (a_ownerForm == singleton->GetNPC()) {
            result = true;
        } else if (a_ownerForm->formType == FormType::Faction) {
            const auto* faction = static_cast<const TESFaction*>(a_ownerForm);
            std::int32_t value = 0;
            if (faction->CanBeOwner()) {
                RE::FriendshipFactionsStruct counts{};
                std::uint32_t hash;
                CRC32Calculator::SizeOf64(hash, faction);
                factionOwnerFriendsMap.GetAtWithHash(faction, counts, hash);
                std::uint32_t index = 0;
                const auto* count = counts.friendCounts;
                do {
                    if (*count > 0) {
                        value = BGSRelationship::GetFavorPointsValue(index);
                    }
                    ++index;
                    ++count;
                } while (index < 4);
                if (value > 1 && a_minimum <= value) {
                    return true;
                }
            }
            return IsInFaction(faction);
        } else {
            const auto* npc = static_cast<const TESNPC*>(a_ownerForm);
            const auto value = BGSRelationship::GetRelationshipFavorPointsValue(singleton->GetNPC(), npc);
            if (value <= 1) {
                return result;
            }
            if (a_minimum <= value) {
                result = true;
            }
        }
    }
    return result;
}
