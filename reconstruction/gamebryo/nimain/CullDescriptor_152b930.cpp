// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152b930 CullDescriptor::SetupDeferredAppend
// CI hash: 0x152b930 ?SetupDeferredAppend@CullDescriptor@@QEAAXHH@Z
// Adapted bodies: none
#include "CullDescriptor_152b930.h"

// Culls what the descriptor names with the next free process of a table and leaves the geometry in it.
void CullDescriptor::SetupDeferredAppend(std::int32_t a_mode, std::int32_t a_pass)
{
    AutoMemContext    memoryContext(kCullingMemoryContext);
    BSCullingProcess* nextProcess;
    if (ringSelect) {
        nextProcess = g_parabolicProcesses33d4dd0[g_nextParabolicProcess33d55d0++];
        if (g_nextParabolicProcess33d55d0 >= kProcessCount_152b930) {
            g_nextParabolicProcess33d55d0 = 0;
        }
    } else {
        nextProcess = g_cullingProcesses33d51d0[g_nextCullingProcess33d55d4++];
        if (g_nextCullingProcess33d55d4 >= kProcessCount_152b930) {
            g_nextCullingProcess33d55d4 = 0;
        }
    }
    BSCullingProcess* const process = SetupCullingProcess(a_pass, this, nextProcess);
    process->isGroupingAlphas = true;
    RunCullingProcess(process, a_mode, camera, sceneRoot, lightData, unk61, geometryListProcess, true);
}
