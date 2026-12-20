// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CalculateFavorCost: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::CalculateFavorCost_140972330
// StaticFunctionTag, VMState, GameSettingSource, GameSettingSource::Slot00, GameSettingSource::GetValue, SettingHolder, SettingHolder::unk00, SettingHolder::source, g_settingHolder, ScaleFavorCost, CalculateFavorCost: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};
class VMState;

class GameSettingSource {
public:
    virtual ~GameSettingSource();
    virtual float GetValue(std::uint32_t index);
};

class SettingHolder {
public:
    std::uint8_t unk00[0xB8];
    GameSettingSource source;
};
static_assert(offsetof(SettingHolder, source) == 0xB8, "source sits at 0xB8");

extern SettingHolder* g_settingHolder;

float ScaleFavorCost(float base, float scale);  // callee at 0x41dce0, declared only

// Computes the favor cost scaled by a game setting.
std::uint32_t CalculateFavorCost(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, std::uint32_t favor);  // compared: 0xa23e90
