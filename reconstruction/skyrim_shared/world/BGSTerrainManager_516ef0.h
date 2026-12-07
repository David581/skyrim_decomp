// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainManager::Function516ef0, TerrainSubsystemStand, Slot01, Slot02, Notify_ecd910, g_subsystemA31fd0e8, g_subsystemB31eeb80, g_subsystemC31f4e38, BGSTerrainManager: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the engine subsystems the terrain manager drives; only slot two is called.
class TerrainSubsystemStand
{
public:
    virtual ~TerrainSubsystemStand();
    virtual void Slot01();
    virtual void Slot02();
};

extern TerrainSubsystemStand* g_subsystemA31fd0e8;
extern TerrainSubsystemStand* g_subsystemB31eeb80;
extern TerrainSubsystemStand* g_subsystemC31f4e38;
void Notify_ecd910(TerrainSubsystemStand* subsystem, std::uint32_t mode);

class BGSTerrainManager
{
public:
    static void Function516ef0();
};
