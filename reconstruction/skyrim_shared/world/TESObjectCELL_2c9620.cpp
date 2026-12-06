// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c9620 TESObjectCELL::SendLoadedEvents2c9620
// CI hash: 0x2c9620 ?SendLoadedEvents2c9620@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2c9620.h"

// Guess: once no references are queued, announces the fully loaded cell (once) and pending decals.
void TESObjectCELL::SendLoadedEvents2c9620()
{
    LOADED_CELL_DATA* data = loadedCellData;
    if (!data) {
        return;
    }
    const bool alreadySent = data->fullyLoadedEventSent;
    if ((!alreadySent || data->decalsPending) && data->queuedRefCount == 0 && data->criticalQueuedRefCount == 0) {
        if (!alreadySent) {
            ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
            const TESCellFullyLoadedEvent payload{this};
            holder->cellFullyLoadedSource.SendEvent(&payload);
        }
        if (loadedCellData->decalsPending) {
            ScriptEventSourceHolder* holder = GetScriptEventSourceHolder();
            const TESCellReadyToApplyDecalsEvent payload{this};
            holder->cellReadyToApplyDecalsSource.SendEvent(&payload);
        }
        loadedCellData->fullyLoadedEventSent = true;
        loadedCellData->decalsPending = false;
    }
}
