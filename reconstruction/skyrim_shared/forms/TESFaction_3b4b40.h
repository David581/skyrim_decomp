// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESForm, PlayerCharacter, Actor: EXE_RTTI
// Calendar, Calendar::GetGameDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// AddChange, ChangeFlags, kFactionFlags, FACTION_DATA, Flag, kPlayerIsEnemy, flags, data, pcEnemyFlagTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::SetPlayerEnemy, kEnemyTimeStamp, kHoursPerDay, enemy, g_calendar21a05d0, g_playerCharacter3230778, Actor::RefreshFactions69cf00, Unk01..Unk09, unk08, unk20, unk5C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class Calendar
{
public:
    float GetGameDaysPassed();
};
extern Calendar* g_calendar21a05d0;

class Actor
{
public:
    // Re-evaluates the actor's faction standing; the flag's meaning is not known.
    void RefreshFactions69cf00(bool force);
};

class PlayerCharacter : public Actor
{
};
extern PlayerCharacter* g_playerCharacter3230778;

class TESForm
{
public:
    // 00 to 09: slots this unit never calls
    virtual ~TESForm();
    virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04();
    virtual void Unk05(); virtual void Unk06(); virtual void Unk07(); virtual void Unk08();
    virtual void Unk09();
    // 0A
    virtual bool AddChange(std::uint32_t changeFlags);

    // 08
    std::uint8_t unk08[0x18];
};

struct FACTION_DATA
{
    enum Flag : std::uint32_t
    {
        kPlayerIsEnemy = 1 << 3
    };

    // 00
    std::uint32_t flags;
};

class TESFaction : public TESForm
{
public:
    struct ChangeFlags
    {
        enum : std::uint32_t
        {
            kFactionFlags = 1 << 1,
            kEnemyTimeStamp = 1u << 31
        };
    };

    static constexpr float kHoursPerDay = 24.0f;

    // Marks the player as this faction's enemy or clears the mark; marking also stamps the game hour.
    void SetPlayerEnemy(bool enemy);

    // 20
    std::uint8_t unk20[0x38];
    // 58
    FACTION_DATA data;
    // 5C
    std::uint8_t unk5C[0xA0];
    // FC
    float pcEnemyFlagTimeStamp;
};
static_assert(0x100 == sizeof(TESFaction), "a faction takes 0x100 bytes");
