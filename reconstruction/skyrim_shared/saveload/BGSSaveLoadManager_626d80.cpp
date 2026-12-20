// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x626d80 BGSSaveLoadManager::LoadNameList626d80
// Adapted bodies: none
#include "BGSSaveLoadManager_626d80.h"

// Empties the name list, then reads a fresh list from the stream into it.
void BGSSaveLoadManager::LoadNameList626d80(void* a_stream)
{
    names.Clear();
    Function581c10(a_stream, names);
}
