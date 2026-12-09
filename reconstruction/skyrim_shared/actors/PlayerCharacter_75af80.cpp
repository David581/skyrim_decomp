// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75af80 PlayerCharacter::RemoveOwnerFactionFriendship
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75af80.h"

// Remove a friend at the given relationship level if one is counted.
void PlayerCharacter::RemoveOwnerFactionFriendship(const TESFaction* a_ownerFaction, BGSRelationship::RELATIONSHIP_LEVEL a_level)
{
    if (a_ownerFaction && a_ownerFaction->CanBeOwner()) {
        RE::FriendshipFactionsStruct counts{};
        factionOwnerFriendsMap.GetAt(a_ownerFaction, counts);
        const auto index = static_cast<std::int32_t>(a_level);
        auto& count = counts.friendCounts[index];
        if (count != 0) {
            --count;
            factionOwnerFriendsMap.SetAt(a_ownerFaction, counts);
        }
    }
}
