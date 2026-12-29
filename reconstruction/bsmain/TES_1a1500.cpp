// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a1500 TES::Function1a1500
// Adapted bodies: none
#include "TES_1a1500.h"

// Runs the jobs that were queued for a cell and finishes the cell's update.
inline void FinishCellUpdate(TESObjectCELL* a_cell)
{
    g_jobList219e7e0->Submit(nullptr, false);
    g_jobList219e7e0->Reset();
    a_cell->Function2b9d90();
    a_cell->Function2ba000(g_updateTime219e5f0);
}

// Updates the loaded world by one frame: the wind from the sky outdoors, then the jobs of the interior cell or of the
// sky cell and the grid.
void TES::Function1a1500(float a_delta)
{
    ScrapHeapUse_1b2d50 heapUse;

    TESObjectCELL* cell = interiorCell;
    float          windSpeed = 0.0f;
    float          windAngle = 0.0f;
    if (!cell) {
        windSpeed = sky->windSpeed;
        windAngle = sky->windAngle;
    }
    Functionfd8dd0(windSpeed, windAngle);
    Function105dac0(windSpeed, windAngle);
    g_updateTime219e5f0 += a_delta;
    g_object21a05d8->Function7dc990();

    {
        UpdateLock1b2d00 lock(this);
        if (cell) {
            cell->Function2b9750(g_updateTime219e5f0);
            {
                JobScope scope(g_jobList219e7e0.get());
                cell->Function2b9b90(g_jobList219e7e0.get());
            }
            FinishCellUpdate(cell);
        } else {
            cell = worldSpace ? worldSpace->GetSkyCell() : nullptr;
            {
                JobScope scope(g_jobList219e7d8.get());
                g_jobList219e7d8->QueueJob(Function2b79a0, nullptr, nullptr);
                g_jobList219e7d8->Functionebb120(1);
                if (cell) {
                    cell->Function2b9d60(g_jobList219e7d8.get(), g_jobList219e7e0.get());
                }
                g_jobList219e7d8->Functionebb120(2);
                if (cell) {
                    g_jobList219e7d8->QueueJob(Function2b7ba0, cell, nullptr);
                }
                gridCells->Function227750(g_updateTime219e5f0, g_jobList219e7d8.get());
            }
            g_jobList219e7d8->Submit(nullptr, false);
            g_jobList219e7d8->Reset();
            if (cell) {
                FinishCellUpdate(cell);
            }
        }
        Function5250f0(g_secondsSinceLastFrame3275608);
    }

    g_object21a05b8->Function3fc0f0();
}
