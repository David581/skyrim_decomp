// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75aec0 PlayerCharacter::AddOwnerFactionFriendship
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75aec0.h"

// Count an additional friend at the given relationship level in an owning faction.
void PlayerCharacter::AddOwnerFactionFriendship(const TESFaction* a_ownerFaction, BGSRelationship::RELATIONSHIP_LEVEL a_level)
{
    if (a_ownerFaction && a_ownerFaction->CanBeOwner()) {
        RE::FriendshipFactionsStruct counts{};
        factionOwnerFriendsMap.GetAt(a_ownerFaction, counts);
        const auto index = static_cast<std::int32_t>(a_level);
        ++counts.friendCounts[index];
        factionOwnerFriendsMap.SetAt(a_ownerFaction, counts);
    }
}
