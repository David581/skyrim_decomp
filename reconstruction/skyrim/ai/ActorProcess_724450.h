// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, Actor, PlayerCharacter, InventoryEntryData, MiddleHighProcessData, TESObjectWEAP, VATS: EXE_RTTI
// GetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// rightHand, unk2A4, object, rangedData, RangedData, unk04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function724450, VATS::PlayerTimeScale8082d0, g_player3230778, g_vats31a5720, g_frameSeconds3275608, g_defaultShotRate207b160, kAutomaticFlag, gap00, gap08, gap000, gap170, gap19F, gap228, gap268, gap0B0, weaponFlags, vatsTarget, actor, weapon, interval, frameSeconds, timer: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstdint>

class Actor
{
};

class PlayerCharacter : public Actor
{
};

struct RangedData
{
    std::uint32_t gap00;
    // 0x04
    float unk04;
};

class TESObjectWEAP
{
public:
    static constexpr std::uint8_t kAutomaticFlag = 0x2;

    std::uint8_t gap000[0x168];
    // 0x168
    RangedData* rangedData;
    std::uint8_t gap170[0x2E];
    // 0x19E
    std::uint8_t weaponFlags;
};

class InventoryEntryData
{
public:
    TESObjectWEAP* object;
};

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x260];
    // 0x260
    InventoryEntryData* rightHand;
    std::uint8_t gap268[0x3C];
    // 0x2A4
    float unk2A4;
};

class VATS
{
public:
    float PlayerTimeScale8082d0();
    float GetGlobalTimeMultiplier();

    std::uint8_t gap000[0xA8];
    // 0xA8
    Actor* vatsTarget;
};

extern PlayerCharacter* g_player3230778;
extern VATS* g_vats31a5720;
extern float g_frameSeconds3275608;
extern float g_defaultShotRate207b160;

class ActorProcess
{
public:
    bool Function724450(Actor* actor);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
