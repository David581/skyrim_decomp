// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, PlayerCharacter, InventoryEntryData, MiddleHighProcessData: EXE_RTTI
// SetEquippedHandItemEntry, GetDamageAndValue: CRASHLOGGER_PDB(59818@2026.10.24)
// leftHand, rightHand, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778, g_leftHandDamage3257ce8, g_rightHandDamage3257cec, g_leftHandValue3257cf4, g_rightHandValue3257cf8, gap00, gap08, gap10, gap228, gap000, gapF8, entry, inLeftHand, damage, value, isPlayerProcess, previous: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstdint>

class ActorProcess;

class InventoryEntryData
{
public:
    ~InventoryEntryData();

    void GetDamageAndValue(float* damage, float* value);

    std::uint8_t gap00[0x18];
};
static_assert(0x18 == sizeof(InventoryEntryData), "an inventory entry is three pointers");

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x220];
    // 0x220
    InventoryEntryData* leftHand;
    std::uint8_t gap228[0x38];
    // 0x260
    InventoryEntryData* rightHand;
};

class PlayerCharacter
{
public:
    std::uint8_t gap000[0xF8];
    // 0xF8
    ActorProcess* currentProcess;
};

extern PlayerCharacter* g_player3230778;
extern float g_leftHandDamage3257ce8;
extern float g_rightHandDamage3257cec;
extern float g_leftHandValue3257cf4;
extern float g_rightHandValue3257cf8;

class ActorProcess
{
public:
    bool SetEquippedHandItemEntry(InventoryEntryData* entry, bool inLeftHand);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
