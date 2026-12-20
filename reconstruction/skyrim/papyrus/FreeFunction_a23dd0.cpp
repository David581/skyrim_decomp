// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa23dd0 AddAchievement
// Adapted bodies: none
#include "FreeFunction_a23dd0.h"

// Logs the achievement and awards it when achievements are allowed.
void AddAchievement(InfoVMState* vm, std::uint32_t, StaticFunctionTag*, std::uint32_t achievementId)
{
    char message[0x400];
    FormatString(message, sizeof(message), g_msgAchievementAwardedA23dd0, achievementId);
    vm->LogInfo(message, 0);
    if (!IsAchievementsBlocked(g_gameState, true)) {
        GetAchievementManager()->Award(achievementId);
    }
}
