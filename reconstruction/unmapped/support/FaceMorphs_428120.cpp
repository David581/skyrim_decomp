// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB names and layout, community declarations and sibling names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x428120 FaceMorphs_428120::FaceMorphs_428120
// CI hash: 0x428120 ??0FaceMorphs_428120@@QEAA@AEAVBSResourceFaceGenBinaryFile@@PEBXAEBUFaceMorphOptions_428120@@@Z
// Adapted bodies: none
#include "FaceMorphs_428120.h"

// Reads the lists of a morph file and makes the morph data of a hair or a head from them.
FaceMorphs_428120::FaceMorphs_428120(BSResourceFaceGenBinaryFile& a_file, const void*, const FaceMorphOptions_428120& a_options) :
    BaseData_428120(a_file)
{
    ReadTriFile15a52e0(a_file, lists, a_options.unk05 ? 0 : a_options.unk00);
    if (a_options.forHair) {
        morphs = new MorphDataHair_428120(lists);
    } else {
        morphs = new MorphDataHead_428120(lists);
    }
}
