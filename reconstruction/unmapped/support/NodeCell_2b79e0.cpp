// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling source through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; one helper adapted as the line below says; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b79e0 UpdateManagedNodesJob
// CI hash: 0x2b79e0 ?UpdateManagedNodesJob@@YAXPEAX@Z
// cell: GUESS(low)
// Adapted bodies: RemoveFast, from the merged bscore/BSTArray_4c9920.h, which adapts f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0)
#include "NodeCell_2b79e0.h"

// Updates the managed nodes and the animated references of one cell with the current time step.
void UpdateManagedNodesJob(void* a_data)
{
    NodeCell_2b79e0* const cell = static_cast<NodeCell_2b79e0*>(a_data);
    if (cell) {
        cell->Function2b9750(g_updateTime219e5f0);
        cell->UpdateAnimatedRefs(g_updateTime219e5f0);
        cell->Function2ba000(g_updateTime219e5f0);
    }
}
