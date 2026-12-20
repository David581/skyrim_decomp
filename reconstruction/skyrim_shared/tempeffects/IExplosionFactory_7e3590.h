// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IExplosionFactory, IExplosionFactory::RegisterFactory: CRASHLOGGER_PDB(59818@2026.10.24)
// g_explosionFactories, g_explosionFactoriesInitialized, a_type, a_factory: GUESS(low)
#pragma once

#include <cstdint>

class IExplosionFactory
{
public:
    static void RegisterFactory(unsigned char a_type, IExplosionFactory* a_factory);  // compared: 0x7e3590
};

extern IExplosionFactory* g_explosionFactories[2];
extern bool g_explosionFactoriesInitialized;
