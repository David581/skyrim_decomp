// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x690eb0 Actor::AttackPlayerOnSight
// CI hash: 0x690eb0 ?AttackPlayerOnSight@Actor@@QEAA_NXZ
// Adapted bodies: Actor::IsAngryWithPlayer (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_o2.cpp, CC0-1.0)
#include "Actor_690eb0.h"

// Tells whether the player's crimes make the actor attack at first sight.
bool Actor::AttackPlayerOnSight()
{
    bool angry = false;
    if (TestFlag2(11)) {
        angry = true;
    } else if (!TestFlag(30)) {
            TESFaction* faction = GetCrimeFaction();
            if (faction && faction->Function3b4a90()) {
                angry = true;
            } else if (currentProcess) {
                const TESPackage* package = currentProcess->currentPackage;
                if (!package || (package->packType != 0x22 && package->packType != 0x23)) {
                    SimpleListNode<Crime*>* node = extraList.GetPlayerCrimeList();
                    std::int32_t value = 0;
                    ActorHandle handle;
                    handle = GetHandle();
                    for (; node && node->item; node = node->next) {
                        Crime* crime = node->item;
                        if (crime->DoesActorKnowAboutCrime(handle)) {
                            value += crime->CalculateValueOfStolenItem();
                            if (value >= iCrimeValueAttackValue.value) {
                                angry = true;
                                g_player->boolBits |= 0x8000;
                                break;
                            }
                        }
                    }
                }
            }
    } else {
        TESFaction* faction = GetCrimeFaction();
        if (faction) {
            const std::uint32_t violent = g_player->GetViolentCrimeGoldValue(faction);
            const std::uint32_t nonViolent = g_player->GetNonViolentCrimeGoldValue(faction);
            if (iAttackOnSightViolent.value > 0 && violent > static_cast<std::uint32_t>(iAttackOnSightViolent.value)) {
                angry = true;
            } else if (iAttackOnSightNonViolent.value > 0 && static_cast<std::uint32_t>(iAttackOnSightNonViolent.value) < nonViolent) {
                angry = true;
            }
        }
    }
    return angry;
}
