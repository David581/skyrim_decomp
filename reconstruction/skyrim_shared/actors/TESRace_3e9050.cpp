// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e9050 TESRace_3e9050::Function3e9050
// CI hash: 0x3e9050 ?Function3e9050@TESRace_3e9050@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "TESRace_3e9050.h"

// Shows the files of the animation projects of both sexes to a visitor.
void TESRace_3e9050::Function3e9050()
{
    for (std::uint32_t i = 0; i < 2; ++i) {
        FileVisitor_3e9050 visitor;
        g_projectStore31e09f0->ForEachFile(behaviorGraphProjectNames[i], visitor);
    }
}
