// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x49d7a0 TESPackage::Revert
// Adapted bodies: none
#include "TESPackage_49d7a0.h"

void TESPackage::Revert(BGSLoadFormBuffer* a_buf)
{
    if (!TESDataHandler::singleton->IsFormIDCreated(formID)) {
        if (a_buf->IsWaiting()) {
            packData.packFlags &= ~kWaitingRuntime;
        }
        if (a_buf->IsNeverRun()) {
            packData.packFlags &= ~kNeverRunRuntime;
        }
    }
}
