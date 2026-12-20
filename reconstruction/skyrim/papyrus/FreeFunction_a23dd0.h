// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AddAchievement: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::AddAchievement_140972270
// StaticFunctionTag, InfoVMState, InfoVMState::Slot01, InfoVMState::LogError, InfoVMState::LogInfo, AchievementManager, AchievementManager::Slot01, AchievementManager::Slot02, AchievementManager::Slot03, AchievementManager::Slot04, AchievementManager::Award, g_gameState, g_msgAchievementAwardedA23dd0, IsAchievementsBlocked, GetAchievementManager, FormatString, AddAchievement: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};

class InfoVMState {
public:
    virtual ~InfoVMState();
    virtual void Slot01();
    virtual void LogError(const char* message, std::uint32_t stackId, std::uint32_t severity);
    virtual void LogInfo(const char* message, std::uint32_t stackId);
};

class AchievementManager {
public:
    virtual ~AchievementManager();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Award(std::uint32_t achievementId);
};

class GameState;
extern GameState* g_gameState;
extern const char g_msgAchievementAwardedA23dd0[];

bool IsAchievementsBlocked(GameState* state, bool strict);  // callee at 0x1bfa00, declared only
AchievementManager* GetAchievementManager();  // callee at 0x159a840, declared only
int FormatString(char* buffer, std::size_t size, const char* format, ...);  // callee at 0x118990, declared only

// Logs the achievement and awards it when achievements are allowed.
void AddAchievement(InfoVMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, std::uint32_t achievementId);  // compared: 0xa23dd0
