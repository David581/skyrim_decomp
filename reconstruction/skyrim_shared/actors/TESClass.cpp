// Source exposure: mixed (pinned image listing; community and CrashLogger PDB declarations).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with labelled declarations.
// Adapted bodies: none.
// kFirstSkillActorValue: OBSERVED
// 0x3b2b10 TESClass::GetMaximumTrainingLevel
// 0x3b2890 TESClass::InitializeData
// 0x3b2ae0 TESClass::Function3b2ae0
#include "TESClass.h"

#include <cstring>

namespace {
constexpr std::uint32_t kFirstSkillActorValue = 6;
}

// g_defaultBleedout: GUESS(low)
extern float g_defaultBleedout;
// g_defaultVoicePoints: GUESS(low)
extern std::uint32_t g_defaultVoicePoints;

std::uint8_t TESClass::GetMaximumTrainingLevel()
{
    return data.maximumTrainingLevel;
}

// Clears the class data, then applies the default bleedout and voice points.
void TESClass::InitializeData()
{
    std::memset(&data, 0, sizeof(data));
    data.bleedoutDefault = g_defaultBleedout;
    data.voicePoints = g_defaultVoicePoints;
}
// Convert the stored training skill index to an actor value.
std::uint32_t TESClass::Function3b2ae0() const
{
    return data.trainingSkillIndex + kFirstSkillActorValue;
}
