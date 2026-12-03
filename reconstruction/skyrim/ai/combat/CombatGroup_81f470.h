// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatGroup, FailedToInvestigateSearchDoor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatSearchDoorRecord, GetSearchDoorRecord, searchCount, searchFlag, unk00, unk09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatSearchDoorRecord
{
    std::uint64_t unk00;      // 00
    std::uint8_t  searchCount; // 08
    std::uint8_t  unk09;      // 09
    std::uint8_t  searchFlag;  // 0A
};
static_assert(offsetof(CombatSearchDoorRecord, searchCount) == 0x08, "searchCount offset");
static_assert(offsetof(CombatSearchDoorRecord, searchFlag) == 0x0A, "searchFlag offset");

CombatSearchDoorRecord* GetSearchDoorRecord();

class CombatGroup
{
public:
    static void FailedToInvestigateSearchDoor();
};
