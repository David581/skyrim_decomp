// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the registrar is ActiveEffectFactory::AutoAERegistrar of skyrim/magic/ActiveEffectFactory_5d0880.h and the callbacks are those of merged units; the stand-ins are gone.
// GrabActorEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// g_GrabActorEffectRegistration, kGrabActorArchetype: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffectFactory_5d0880.h"
#include "../../skyrim/magic/GrabActorEffect_5c79d0.h"
#include "FreeFunction_5c7720.h"

// The number of the grab actor archetype among the magic effects.
constexpr std::int32_t kGrabActorArchetype = 45;

extern ActiveEffectFactory::AutoAERegistrar g_GrabActorEffectRegistration;  // data at 0x3211437
