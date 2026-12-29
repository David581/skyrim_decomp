// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names labelled in the included headers).
// Code origin: written from the pinned image listing; GlyphRasterizer with its start values comes from the merged unmapped/support/Obje68510.h, and the layout follows the merged thirdparty/scaleform/Ownere2c730_e2c730.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe2c190 Ownere2c190::Ownere2c190
// CI hash: 0xe2c190 ??0Ownere2c190@@QEAA@PEAUSettingsOwner_e2c190@@PEAVGRefCountImpl@@11PEAX2_N@Z
// Adapted bodies: none in this unit; the included headers name the sources of theirs.
#include "Ownere2c190_e2c190.h"

// Keeps a reference to each of the three counted objects and starts with an empty grid; with a source its settings replace
// the start values. The grid takes its size from the settings.
Ownere2c190::Ownere2c190(SettingsOwner_e2c190* a_source, GRefCountImpl* a_first, GRefCountImpl* a_second, GRefCountImpl* a_third, void* a_unk28, void* a_unk48, bool a_unk220) :
    source(a_source), unk28(a_unk28), unk30(a_first), unk38(a_second), unk40(a_third), unk48(a_unk48), unk220(a_unk220)
{
    if (source) {
        settings = source->settings;
    }
    grid.width = settings.width;
    grid.height = settings.height;
}
