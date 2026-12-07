// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1a03e0 TES::TryFinishCellLoad
// CI hash: 0x1a03e0 ?TryFinishCellLoad@TES@@QEAA_NPEAVTESObjectCELL@@@Z
// Adapted bodies: none
#include "TES_1a03e0.h"

// Guess: finishes a cell that is neither attaching nor already loaded once it is ready, and marks it loaded.
bool TES::TryFinishCellLoad(TESObjectCELL* cell)
{
    if (cell && cell->cellState != TESObjectCELL::kAttachingState && cell->cellState != TESObjectCELL::kLoadedState) {
        if (cell->IsReadyToFinish2c52d0()) {
            cell->FinishAttach(true);
            Function1ab460(cell);
            cell->cellState = TESObjectCELL::kLoadedState;
            return true;
        }
    }
    return false;
}
