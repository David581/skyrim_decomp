// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x516ef0 BGSTerrainManager::Function516ef0
// Adapted bodies: none
#include "BGSTerrainManager_516ef0.h"

void BGSTerrainManager::Function516ef0()
{
    Notify_ecd910(g_subsystemA31fd0e8, 0);
    Notify_ecd910(g_subsystemB31eeb80, 0);
    Notify_ecd910(g_subsystemC31f4e38, 0);
    g_subsystemA31fd0e8->Slot02();
    g_subsystemC31f4e38->Slot02();
    g_subsystemB31eeb80->Slot02();
}
