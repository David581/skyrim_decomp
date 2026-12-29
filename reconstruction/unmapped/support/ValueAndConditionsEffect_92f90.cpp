// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the registrar is ActiveEffectFactory::AutoAERegistrar of skyrim/magic/ActiveEffectFactory_5d0880.h and the callbacks are those of merged units; the stand-ins are gone.
// 0x92f90 g_ValueAndConditionsEffectRegistration (initializer)
// CI hash: 0x92f90 ??__Eg_ValueAndConditionsEffectRegistration@@YAXXZ
// Adapted bodies: none.
#include "ValueAndConditionsEffect_92f90.h"

// Registers the function that makes the value and conditions effect and the one that checks its target; the tables hold plain pointers.
ActiveEffectFactory::AutoAERegistrar g_ValueAndConditionsEffectRegistration(kValueAndConditionsArchetype,
    reinterpret_cast<void*>(&ValueAndConditionsEffect::Create), nullptr, reinterpret_cast<void*>(&ValueModifierEffect_92f90::CheckTarget));
