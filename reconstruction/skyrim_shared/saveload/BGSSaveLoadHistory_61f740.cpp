// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the array parts come from the included merged header, and the form follows the merged unit unmapped/support/PointerArray1513fc0.
// Adapted bodies: HistoryNoteArray::SetAllocSize, from the functor and the reservation of PointerArray1513fc0::PointerArray1513fc0, from unmapped/support/PointerArray1513fc0.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x61f740 BGSSaveLoadHistory::BGSSaveLoadHistory
// CI hash: 0x61f740 ??0BGSSaveLoadHistory@@QEAA@XZ
#include "BGSSaveLoadHistory_61f740.h"

// Starts empty; when the history is turned on, makes room for the first entries.
BGSSaveLoadHistory::BGSSaveLoadHistory()
{
    if (g_useSaveGameHistory20b5410) {
        notes.SetAllocSize(kInitialRoom);
    }
}
