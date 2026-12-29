// Source exposure: mixed (community declarations via bscore/BSScrapArray.h and gamebryo/nimain/NiPointer_f55f10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb51b0 Functioneb51b0
// i, slot: GUESS(low)
// Adapted bodies: Array_eb51b0::~Array_eb51b0, from BSTArray::clear in bscore/BSScrapArray.h (CommonLibSSE-NG, MIT).
#include "FreeFunction_eb51b0.h"

// Releases the shared arrays, the records they own and the fixed resource slots.
void Functioneb51b0()
{
    if (g_resources_eb51b0) {
        delete g_resources_eb51b0;
        g_resources_eb51b0 = nullptr;
    }
    if (g_firstRecords_eb51b0) {
        for (std::uint32_t i = 0; i < g_firstRecords_eb51b0->size(); ++i) {
            delete (*g_firstRecords_eb51b0)[i];
        }
        delete g_firstRecords_eb51b0;
    }
    if (g_secondRecords_eb51b0) {
        for (std::uint32_t i = 0; i < g_secondRecords_eb51b0->size(); ++i) {
            delete (*g_secondRecords_eb51b0)[i];
        }
        delete g_secondRecords_eb51b0;
    }
    for (std::uint32_t i = 0; i < 9; ++i) {
        const std::int32_t slot = static_cast<std::int32_t>(i);
        g_slots_eb51b0[0][slot] = nullptr;
        g_slots_eb51b0[1][slot] = nullptr;
    }
}
