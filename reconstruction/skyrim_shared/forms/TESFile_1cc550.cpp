// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_0_o2.cpp:201
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cc550 TESFile::ResolveMastersRecursive
// CI hash: 0x1cc550 ?ResolveMastersRecursive@TESFile@@QEAA_NXZ
// Adapted bodies: TESFile::ResolveMastersRecursive, from TESFile::SetDependenciesChecked of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_0_o2.cpp:201 (CC0-1.0)
// ResolveMastersRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// result, count, master, name: GUESS(low)
#include "TESFile_1cc550.h"

// Reads the file's header, finds its masters among the loaded files and does the same for every master that was not
// checked before. Stops at the first master that is missing or fails and returns false for it. A file that is newer than
// the game supports only loses its marks.
bool TESFile::ResolveMastersRecursive()
{
    bool result = true;
    ReadHeader(nullptr);
    // The flag is always true here; the sibling passes the same variable.
    ResolveMasters(&g_dataHandler219ded8->files, result);

    if (!IsHigherVersionThanSupported()) {
        const std::uint32_t count = masterCount;
        for (std::uint32_t i = 0; i < count && result; ++i) {
            TESFile* master = GetEntry(i + 1);
            result = false;
            if (master && !master->IsHigherVersionThanSupported()) {
                if (!(master->recordFlags & kChecked)) {
                    master->recordFlags |= kChecked;
                    result = master->ResolveMastersRecursive();
                } else {
                    result = true;
                }
            }
            if (!result) {
                // NOTE: original walks to the name of the master that failed and does nothing with it; presumably a
                // message named the master here in other builds.
                BSSimpleList<const char*>* name = &masters;
                if (name->item) {
                    for (std::uint32_t j = 1; j < i + 1; ++j) {
                        name = name->next;
                        if (!name) {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        recordFlags &= ~(kChecked | kActive);
    }
    return result;
}
