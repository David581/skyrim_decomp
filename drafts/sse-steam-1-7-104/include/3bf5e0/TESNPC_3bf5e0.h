// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESRace, BGSHeadPart, TESBoundObject, PlayerCharacter: EXE_RTTI
// TESNPC::headParts, TESNPC::numHeadParts, TESNPC::originalRace, TESRaceForm, TESRaceForm::race, BGSHeadPart::type, OBJ_REFR, OBJ_REFR::objectReference, TESNPC::unk241, PlayerCharacter::unk00, PlayerCharacter::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESNPC::Function3bf5e0, TESNPC::FindHeadPartOfType, TESRace::Function3e6620, TESNPC::unk000, TESNPC::unk160, TESNPC::unk1F0, TESRaceForm::unk00, BGSHeadPart::unk00: GUESS(low)
// g_player3230778, partType, sexIndex, result, partIndex, part: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace;
class TESBoundObject
{
};

class BGSHeadPart
{
public:
    // 00
    std::uint8_t unk00[0x6C];
    // 6C
    std::uint32_t type;
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "the head part type sits at 0x6C");

class TESRace
{
public:
    BGSHeadPart* Function3e6620(std::int32_t sexIndex, std::uint32_t partType);
};

class TESRaceForm
{
public:
    // 00
    void* unk00;
    // 08
    TESRace* race;
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
};

class PlayerCharacter
{
public:
    // 00
    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
};

// g_player3230778: the player character singleton.
extern PlayerCharacter* g_player3230778;

class TESNPC : public TESBoundObject
{
public:
    // Head part of the given type: the race's part for this sex when the NPC has an original race and is not the player's base, else the NPC's own.
    BGSHeadPart* Function3bf5e0(std::uint32_t partType);

    std::int32_t IsFemale();

    // First of the NPC's head parts whose type is partType, or null.
    BGSHeadPart* FindHeadPartOfType(std::uint32_t partType)
    {
        BGSHeadPart* result = nullptr;
        std::uint32_t partIndex = 0;
        while (!result && partIndex < numHeadParts) {
            BGSHeadPart* part = headParts[partIndex];
            result = part->type != partType ? nullptr : part;
            ++partIndex;
        }
        return result;
    }

    // 000
    std::uint8_t unk000[0x150];
    // 150
    TESRaceForm raceForm;
    // 160
    std::uint8_t unk160[0x88];
    // 1E8
    TESRace* originalRace;
    // 1F0
    std::uint8_t unk1F0[0x48];
    // 238
    BGSHeadPart** headParts;
    // 240
    std::uint8_t numHeadParts;
    // 241
    std::uint8_t unk241[0x7];
};
static_assert(offsetof(TESNPC, raceForm) == 0x150, "the race form sits at 0x150");
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "the original race sits at 0x1E8");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "the head part count sits at 0x240");
