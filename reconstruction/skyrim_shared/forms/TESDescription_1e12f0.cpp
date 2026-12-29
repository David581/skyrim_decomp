// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e12f0 TESDescription::sub_1401903F0
// CI hash: 0x1e12f0 ?sub_1401903F0@TESDescription@@SAXPEAV1@PEAVTESFile@@@Z
// Adapted bodies: none
#include "TESDescription_1e12f0.h"
#include "../../bscore/AutoMemContext.h"

// Reads the description of a form from a data file and keeps the place in the file. Either argument may be missing.
void TESDescription::sub_1401903F0(TESDescription* a_description, TESFile* a_file)
{
    AutoMemContext context(kDescriptionMemoryContext);
    if (a_description && a_file) {
        a_description->descriptionText.Function20d6c0(a_file);
        a_description->fileOffset = a_file->fileOffset;
    }
}
