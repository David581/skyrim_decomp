// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, PlayerCharacter, InventoryEntryData, MiddleHighProcessData: EXE_RTTI
// GetDamageAndValue: CRASHLOGGER_PDB(59818@2026.10.24)
// bothHands, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::SetBothHandsEntry720cd0, g_player3230778, g_bothHandsDamage3257cf0, g_bothHandsValue3257cfc, gap00, gap000, entry, damage, value, isPlayerProcess: GUESS(low)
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
    std::uint8_t gap000[0x268];
    // 0x268
    InventoryEntryData* bothHands;
};

class PlayerCharacter
{
public:
    std::uint8_t gap000[0xF8];
    // 0xF8
    ActorProcess* currentProcess;
};

extern PlayerCharacter* g_player3230778;
extern float g_bothHandsDamage3257cf0;
extern float g_bothHandsValue3257cfc;

class ActorProcess
{
public:
    // Replaces the two-handed item entry; refreshes the player's shown damage and value.
    bool SetBothHandsEntry720cd0(InventoryEntryData* entry);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
