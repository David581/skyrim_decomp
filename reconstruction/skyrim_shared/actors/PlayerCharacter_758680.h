// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Character, Actor, TESNPC: EXE_RTTI
// BGSRelationship, BGSRelationship::GetRelationshipLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::IsOfferEnough758680, Actor::GetBaseNPC69dcd0, g_offerBase209f3f8, g_offerScale209f410, g_rankThreshold209a548, other, amount, otherNPC, offered, result: GUESS(low)
#pragma once

#include <cstdint>

class TESNPC
{
};

class BGSRelationship
{
public:
    static std::int32_t GetRelationshipLevel(TESNPC* first, TESNPC* second);
};

class Actor
{
public:
    TESNPC* GetBaseNPC69dcd0();
};

class Character : public Actor
{
};

// game setting values (an integer and a float) and a per relationship rank table of minimum offers
extern std::int32_t g_offerBase209f3f8;
extern float g_offerScale209f410;
extern std::int32_t g_rankThreshold209a548[];

class PlayerCharacter : public Character
{
public:
    // Whether an offer of the given amount beats the minimum the other actor expects for its
    // relationship rank to the player; true when there is nothing to compare against.
    bool IsOfferEnough758680(Actor* other, std::uint32_t amount);
};
