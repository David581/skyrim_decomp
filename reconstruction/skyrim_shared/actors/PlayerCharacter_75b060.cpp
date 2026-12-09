// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// 0x75b060 PlayerCharacter::Function75b060
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b060.h"

// Return the favor value of the last occupied friendship tier, or zero.
std::int32_t PlayerCharacter::Function75b060(TESFaction* a_ownerFaction) const
{
    std::int32_t result = 0;
    if (a_ownerFaction && a_ownerFaction->CanBeOwner()) {
        RE::FriendshipFactionsStruct counts{};
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_ownerFaction);
        factionOwnerFriendsMap.GetAtWithHash(a_ownerFaction, counts, hash);
        for (std::uint32_t index = 0; index < 4; ++index) {
            if (counts.friendCounts[index] > 0) {
                result = BGSRelationship::GetFavorPointsValue(index);
            }
        }
    }
    return result;
}
