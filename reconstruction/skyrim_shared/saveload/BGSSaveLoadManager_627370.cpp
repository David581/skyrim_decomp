// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x627370 BGSSaveLoadManager::LoadNameList627370
// Adapted bodies: none
#include "BGSSaveLoadManager_627370.h"

// Empties the name list, then reads a fresh list from the stream into it.
void BGSSaveLoadManager::LoadNameList627370(void* a_stream)
{
    names2D8.Clear();
    Function581c10(a_stream, names2D8);
}
