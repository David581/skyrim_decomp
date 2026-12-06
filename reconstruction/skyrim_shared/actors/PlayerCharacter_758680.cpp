// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x758680 PlayerCharacter::IsOfferEnough758680
// Adapted bodies: none
#include "PlayerCharacter_758680.h"

bool PlayerCharacter::IsOfferEnough758680(Actor* other, std::uint32_t amount)
{
    bool result = true;
    if (other) {
        TESNPC* otherNPC = other->GetBaseNPC69dcd0();
        if (otherNPC) {
            const std::int32_t offered = static_cast<std::int32_t>(amount * g_offerScale209f410 + g_offerBase209f3f8);
            if (offered <= g_rankThreshold209a548[BGSRelationship::GetRelationshipLevel(GetBaseNPC69dcd0(), otherNPC)]) {
                result = false;
            }
        }
    }
    return result;
}
