// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the registrar is ActiveEffectFactory::AutoAERegistrar of skyrim/magic/ActiveEffectFactory_5d0880.h and the callbacks are those of merged units; the stand-ins are gone.
// 0x92660 g_GrabActorEffectRegistration (initializer)
// CI hash: 0x92660 ??__Eg_GrabActorEffectRegistration@@YAXXZ
// Adapted bodies: none.
#include "GrabActorEffect_92660.h"

// Registers the function that makes the grab actor effect and the one that checks the cast; the tables hold plain pointers.
ActiveEffectFactory::AutoAERegistrar g_GrabActorEffectRegistration(kGrabActorArchetype,
    reinterpret_cast<void*>(&GrabActorEffect::Allocate), reinterpret_cast<void*>(&Function5c7720), nullptr);
