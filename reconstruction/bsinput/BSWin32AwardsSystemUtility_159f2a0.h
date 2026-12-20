// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32AwardsSystemUtility, BSAwardsSystemUtility: EXE_RTTI
// BSWin32AwardsSystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAwardsSystemUtility, enabled, UnlockAward, AchievementStats, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, SetAchievementByName, ClearAchievementByName, Slot09, StoreAllStats, AchievementContext, g_achievementContext20da448, GetAchievementStats1417c93d0, Function118990, a_id, a_name, a_buffer, a_size, a_format, a_context, g_awardNameFormat1b52f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSAwardsSystemUtility
{
public:
    BSAwardsSystemUtility();
    virtual ~BSAwardsSystemUtility();

    bool enabled;  // 08
};

// The platform statistics interface; only the slots this unit calls are named.
class AchievementStats
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool SetAchievementByName(const char* a_name);    // 07
    virtual bool ClearAchievementByName(const char* a_name);  // 08
    virtual void Slot09();
    virtual bool StoreAllStats();                             // 0A
};

struct AchievementContext;

extern AchievementContext g_achievementContext20da448;

// Imported accessor: returns the address of the stored interface pointer for a context.
__declspec(dllimport) AchievementStats** GetAchievementStats1417c93d0(AchievementContext* a_context);

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// Format of the award name built from the award number.
extern const char g_awardNameFormat1b52f30[];

class BSWin32AwardsSystemUtility : public BSAwardsSystemUtility
{
public:
    void UnlockAward(std::uint32_t a_id);  // compared: 0x159f2a0
};
