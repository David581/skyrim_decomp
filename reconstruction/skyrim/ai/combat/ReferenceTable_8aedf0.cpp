// Source exposure: mixed (sibling decompilation code; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk follows ForEachImpl of the merged bscore/BSTHashMap_3d5c70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8aedf0 ReferenceTable_8aedf0::ForEach
// CI hash: 0x8aedf0 ?ForEach@ReferenceTable_8aedf0@@QEBA?AW4ForEachResult@BSContainer@@AEBUPerchCollector_8aedf0@@@Z
// Adapted bodies: ReferenceTable_8aedf0::BeginImpl, EndImpl and GetOccupied from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp (CC0-1.0), through the merged bscore/BSTHashMap_3d5c70.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
#include "ReferenceTable_8aedf0.h"

// Called when a flying fighter looks for a perch to attack from.
BSContainer::ForEachResult ReferenceTable_8aedf0::ForEach(const PerchCollector_8aedf0& a_functor) const
{
    ConstIterator       it = BeginImpl();
    const ConstIterator last = EndImpl();
    for (; it != last; ++it) {
        if (a_functor(it.pCurr->Value) == BSContainer::ForEachResult::kStop) {
            return BSContainer::ForEachResult::kStop;
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
