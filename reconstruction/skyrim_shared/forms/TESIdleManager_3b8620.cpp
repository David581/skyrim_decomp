// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b8620 TESIdleManager::InitLoadedIdles
// Adapted bodies: TESIdleManager::InitLoadedIdles from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_a_f4.cpp:308
// position, idle: GUESS(low)
#include "TESIdleManager_3b8620.h"

// Prepares the idles that were loaded since the last call, in two steps. The first step initializes them; what needs no
// initialization leaves the list. The second step enters each idle into the list of its parent. An idle that has found its
// place leaves the list, the others stay for the next call.
void TESIdleManager::InitLoadedIdles()
{
    for (BSTArrayIterator<TESIdleForm*> position = Begin(loadedIdleArray); position != End(loadedIdleArray);) {
        TESIdleForm* const idle = *position;
        if (idle && !idle->GetInitialized()) {
            idle->InitItemImpl();
            ++position;
            continue;
        }
        position = loadedIdleArray.RemoveFast(position, 1);
    }

    for (BSTArrayIterator<TESIdleForm*> position = Begin(loadedIdleArray); position != End(loadedIdleArray);) {
        TESIdleForm* const idle = *position;
        if (idle && idle->InitParents()) {
            position = loadedIdleArray.RemoveFast(position, 1);
        } else {
            ++position;
        }
    }
}
