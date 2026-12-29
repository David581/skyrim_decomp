// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names, run-time type names, FO4 PDB names, permitted sibling names and other sibling sources through the included headers; the pinned image listing).
// Code origin: original declarations around the merged headers; the node and its handles are in the included headers.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:977
// Function514e00, Function509980, Function51a7e0: GUESS(low); the names of their merged units in unmapped/support, which declare an entry class of their own each
// ReleaseEntry, Clear, a_entry, a_handle, released: GUESS(low)
// BGSTerrainNode, BSResource::Entry, BSResource::RHandleType: from skyrim_shared/world/BGSTerrainNode_518ad0.h; BGSTerrainChunk: from skyrim_shared/world/BGSTerrainChunk_5110c0.h; BGSDistantObjectBlock: from skyrim_shared/world/BGSDistantObjectBlock_505690.h; BGSDistantTreeBlock: from skyrim_shared/forms/BGSDistantTreeBlock_50abd0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/BGSDistantTreeBlock_50abd0.h"
#include "skyrim_shared/world/BGSDistantObjectBlock_505690.h"
#include "skyrim_shared/world/BGSTerrainChunk_5110c0.h"
#include "skyrim_shared/world/BGSTerrainNode_518ad0.h"

// Each gives one use of a database entry back; the last use puts the entry on the release queue of its database.
void Function514e00(BSResource::Entry<BGSTerrainChunk>* a_entry);        // external: 0x514e00
void Function509980(BSResource::Entry<BGSDistantObjectBlock>* a_entry);  // external: 0x509980
void Function51a7e0(BSResource::Entry<BGSDistantTreeBlock>* a_entry);    // external: 0x51a7e0

// The same under one name for the three kinds of entry.
inline void ReleaseEntry(BSResource::Entry<BGSTerrainChunk>* a_entry) { Function514e00(a_entry); }
inline void ReleaseEntry(BSResource::Entry<BGSDistantObjectBlock>* a_entry) { Function509980(a_entry); }
inline void ReleaseEntry(BSResource::Entry<BGSDistantTreeBlock>* a_entry) { Function51a7e0(a_entry); }

// Empties a handle and gives back the entry it held.
template <class T>
inline void Clear(BSResource::RHandleType<T>& a_handle)
{
    BSResource::Entry<T>* const released = a_handle.pEntry;
    if (released) {
        a_handle.pEntry = nullptr;
        ReleaseEntry(released);
    }
}
