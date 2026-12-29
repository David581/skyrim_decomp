// Source exposure: mixed (the pinned image listing; through skyrim/controls/TESDataHandler_1be500.h, bscore/BSTArray_3c39c0.h, bscore/FixedStrings_1544f0.h, unmapped/leaves/StaticDataReaders.h, unmapped/support/FreeFunction_159a1b0.h and unmapped/support/FreeFunction_159a1d0.h, CrashLogger PDB names, community declarations and sibling declarations, labelled there).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TESDataHandler, TESFile, BSSimpleList, BuildLoadOrder, ReadPluginsTxt, FindFile, SortESMsByMasters, files, unkDC0, CheckMastersPresent, IsESM, ResolveMasters, SetChecked, AddHead, IsEmpty, RemoveAll, m_item, m_pkNext: from skyrim/controls/TESDataHandler_1be500.h, labelled there
// BSScrapArray, BSTArray, BSTArrayBase, BSTArrayIterator, AddAsRun, Clear, GetItemIndex, QSize, begin, end, kNotFound, BSFixedString, c_str: from bscore/BSTArray_3c39c0.h and bscore/FixedStrings_1544f0.h, labelled there
// StaticDataReaders, ReadStatic159a090, Function159a1b0, Function159a1d0: from unmapped/leaves/StaticDataReaders.h, unmapped/support/FreeFunction_159a1b0.h and unmapped/support/FreeFunction_159a1d0.h, labelled there
// g_dataHandler219ded8: GUESS(low); named as in the merged units that use the same data
// AddUnique, AddMaster, AddPlugin, all, a_files, a_file, a_keepChecked, anyActive, names, activeNames, found, order, it, last, file, name, node, sorted, i, kFixedNameCount: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/FixedStrings_1544f0.h"
#include "skyrim/controls/TESDataHandler_1be500.h"
#include "unmapped/leaves/StaticDataReaders.h"
#include "unmapped/support/FreeFunction_159a1b0.h"
#include "unmapped/support/FreeFunction_159a1d0.h"

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// The number of names Function159a1d0 has.
constexpr std::uint32_t kFixedNameCount = 4;

// Appends a file unless the array has it.
inline void AddUnique(BSScrapArray<TESFile*>& a_files, TESFile* a_file)
{
    if (a_files.GetItemIndex(a_file) == BSTArrayBase::kNotFound) {
        a_files.AddAsRun(a_file);
    }
}

// Appends a master unless the array has it. No file and a file of the other kind are left out.
inline void AddMaster(BSScrapArray<TESFile*>& a_files, TESFile* a_file)
{
    // NOTE: original: always a file here, since both walks that use this step stop at an empty entry or hold none.
    if (a_file && a_file->IsESM()) {
        AddUnique(a_files, a_file);
    }
}

// Appends a file that is no master unless the array has it. No file and a master are left out.
inline void AddPlugin(BSScrapArray<TESFile*>& a_files, TESFile* a_file)
{
    // NOTE: original: always a file here, since both walks that use this step stop at an empty entry or hold none.
    if (a_file && !a_file->IsESM()) {
        AddUnique(a_files, a_file);
    }
}
