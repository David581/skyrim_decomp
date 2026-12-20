// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d0880 ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar
// Adapted bodies: none
#include "ActiveEffectFactory_5d0880.h"

void* g_factoryTable0[48];
void* g_factoryTable1[48];
void* g_factoryTable2[48];

ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar(
    std::int32_t a_archetype,
    void* a_factory0,
    void* a_factory1,
    void* a_factory2)
{
    g_factoryTable2[a_archetype] = a_factory2;
    g_factoryTable0[a_archetype] = a_factory0;
    g_factoryTable1[a_archetype] = a_factory1;
}
