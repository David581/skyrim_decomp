// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7e3590 IExplosionFactory::RegisterFactory
// Adapted bodies: none
#include "IExplosionFactory_7e3590.h"
#include <cstring>

void IExplosionFactory::RegisterFactory(unsigned char a_type, IExplosionFactory* a_factory)
{
    if (!g_explosionFactoriesInitialized)
    {
        std::memset(g_explosionFactories, 0, sizeof(g_explosionFactories));
        g_explosionFactoriesInitialized = true;
    }
    if (a_type < 2) {
        g_explosionFactories[a_type] = a_factory;
    }
}
