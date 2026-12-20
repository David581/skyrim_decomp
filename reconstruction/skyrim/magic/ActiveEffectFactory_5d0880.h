// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActiveEffectFactory, ActiveEffectFactory::AutoAERegistrar, ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar: CRASHLOGGER_PDB(59818@2026.10.24)
// g_factoryTable0, g_factoryTable1, g_factoryTable2, a_archetype, a_factory0, a_factory1, a_factory2: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_factoryTable0[48];
extern void* g_factoryTable1[48];
extern void* g_factoryTable2[48];

class ActiveEffectFactory
{
public:
    class AutoAERegistrar
    {
    public:
        AutoAERegistrar(std::int32_t a_archetype, void* a_factory0, void* a_factory1, void* a_factory2);  // compared: 0x5d0880
    };
};
