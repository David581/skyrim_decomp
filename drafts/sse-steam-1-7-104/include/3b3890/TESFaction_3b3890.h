// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: EXE_RTTI
// crimeGoldMap, data, crimeData, vendorData, majorCrime, minorCrime, resistArrestTimeStamp, pcEnemyFlagTimeStamp, AITimeStamp, timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_DATA, FACTION_CRIME_DATA, FACTION_CRIME_DATA_VALUES, FACTION_VENDOR_DATA, crimevalues, arrest, attackOnSight, lastDayReset: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction::ResetOwnData, kNeverTime17f4248, unk*: GUESS(low)
#pragma once

#include <cstdint>

// The time stamp value that means the event never happened.
extern const float kNeverTime17f4248;

struct AITimeStamp
{
    // 0
    float timeStamp;
};

struct FACTION_DATA
{
    // 0
    std::uint32_t unk0;
};

struct FACTION_CRIME_DATA_VALUES
{
    // 00
    bool arrest;
    // 01
    bool attackOnSight;
    // 02
    std::uint16_t unk02[0x5];
    // 0C
    float unk0C;
    // 10
    std::uint16_t unk10[0x2];
};

struct FACTION_CRIME_DATA
{
    // 00
    void* unk00[0x6];
    // 30
    FACTION_CRIME_DATA_VALUES crimevalues;
    // 44
    std::uint32_t unk44;
};
static_assert(0x48 == sizeof(FACTION_CRIME_DATA), "crime block size per the PDB layout");

struct FACTION_VENDOR_DATA
{
    // 00
    std::uint8_t unk00[0x10];
    // 10
    void* unk10[0x4];
    // 30
    std::uint32_t lastDayReset;
    // 34
    std::uint32_t unk34;
};
static_assert(0x38 == sizeof(FACTION_VENDOR_DATA), "vendor block size per the PDB layout");

class TESFaction
{
public:
    // Resets the faction's own data to the values a new faction starts with.
    void ResetOwnData();  // compared: 0x3b3890

    // 00
    std::uint8_t unk00[0x50];
    // 50
    void* crimeGoldMap;
    // 58
    FACTION_DATA data;
    // 5C
    std::uint32_t unk5C;
    // 60
    FACTION_CRIME_DATA crimeData;
    // A8
    FACTION_VENDOR_DATA vendorData;
    // E0
    std::uint8_t unkE0[0x10];
    // F0
    std::int32_t majorCrime;
    // F4
    std::int32_t minorCrime;
    // F8
    AITimeStamp resistArrestTimeStamp;
    // FC
    float pcEnemyFlagTimeStamp;
};
static_assert(0x100 == sizeof(TESFaction), "faction size per the PDB layout");
