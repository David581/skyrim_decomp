// Source exposure: mixed (community declarations, CrashLogger PDB layouts and the pinned image listing).
// Code origin: original reconstruction with the project actor value and form component headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b0240 ActorBase3b0240::SetBaseActorValue
// CI hash: 0x3b0240 ?SetBaseActorValue@ActorBase3b0240@@UEAAXHM@Z
// Adapted bodies: none
#include "ActorBase3b0240_3b0240.h"

// Dispatch the writable base actor values to their respective form components.
void ActorBase3b0240::SetBaseActorValue(std::int32_t value, float amount)
{
    using Value = ActorValue_a2156ae9;
    switch (static_cast<Value>(value)) {
    case Value::kHealth:
        SetHealthOffset(static_cast<std::int16_t>(amount));
        break;
    case Value::kStamina:
        SetStaminaOffset(static_cast<std::int16_t>(amount));
        break;
    case Value::kMagicka:
        SetMagickaOffset(static_cast<std::int16_t>(amount));
        break;
    case Value::kAggression:
        SetAggressionLevel(static_cast<std::uint8_t>(amount), true);
        break;
    case Value::kConfidence:
        SetConfidenceLevel(static_cast<std::uint8_t>(amount), true);
        break;
    case Value::kEnergy:
        SetEnergyLevel(static_cast<std::uint8_t>(amount), true);
        break;
    case Value::kMorality:
        SetMoralityLevel(static_cast<std::uint8_t>(amount), true);
        break;
    case Value::kMood:
        SetMoodLevel(static_cast<std::uint8_t>(amount));
        break;
    case Value::kSpeedMult:
        SetSpeedMult(static_cast<std::uint16_t>(amount));
        break;
    }
}
