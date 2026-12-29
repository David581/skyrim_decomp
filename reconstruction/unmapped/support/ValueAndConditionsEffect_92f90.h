// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the registrar is ActiveEffectFactory::AutoAERegistrar of skyrim/magic/ActiveEffectFactory_5d0880.h and the callbacks are those of merged units; the stand-ins are gone.
// ValueAndConditionsEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ValueModifierEffect_92f90: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class ValueModifierEffect
// CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// g_ValueAndConditionsEffectRegistration, kValueAndConditionsArchetype: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffectFactory_5d0880.h"
#include "ValueAndConditionsEffect_5e6b60.h"

// The number of the value and conditions archetype among the magic effects.
constexpr std::int32_t kValueAndConditionsArchetype = 31;

// Declared again because the merged views of the class either lack this function or bring another ActiveEffectFactory.
class ValueModifierEffect_92f90
{
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);  // callee at 0x5e6fc0
};

extern ActiveEffectFactory::AutoAERegistrar g_ValueAndConditionsEffectRegistration;  // data at 0x32119b1
