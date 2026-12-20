// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159f200 BSWin32AwardsSystemUtility::ClearAward
// Adapted bodies: none
#include "BSWin32AwardsSystemUtility_159f200.h"

// Names the award after its number, clears it through the statistics interface and stores the statistics.
void BSWin32AwardsSystemUtility::ClearAward(std::uint32_t a_id)
{
    if (*GetAchievementStats1417c93d0(&g_achievementContext20da448)) {
        char name[0x20];
        Function118990(name, sizeof(name), g_awardNameFormat1b52f30, a_id);
        if ((*GetAchievementStats1417c93d0(&g_achievementContext20da448))->ClearAchievementByName(name)) {
            (*GetAchievementStats1417c93d0(&g_achievementContext20da448))->StoreAllStats();
        }
    }
}
