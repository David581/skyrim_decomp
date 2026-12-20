// Near miss: 89.13% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callee stand-ins are
// declared in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cc790 TESObjectCELL::Function2cc790
// Adapted bodies: none
#include "include/2cc790/TESObjectCELL_2cc790.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// Guess: tears the cell's exterior-world link down under the cell's allocation context: hands the
// world to the queued queue object and deletes it, releases the queued reference holder, and frees
// the holder.
void TESObjectCELL::Function2cc790()
{
    AutoMemContext context(0x6A);
    if (g_unk31DEF30 != nullptr) {
        g_unk31DEF30->Function3fccc0((*gExteriorbhkWorld)->Function138());
        if (g_unk31DEF30 != nullptr) {
            delete g_unk31DEF30;
        }
        g_unk31DEF30 = nullptr;
    }
    Unk31DEF48* holder = g_unk31DEF48;
    if (holder != nullptr) {
        RefCounted31DEF48* held = holder->ptr;
        if (held != nullptr) {
            held->Release();
        }
        gExteriorbhkWorld = nullptr;
        DeallocatorTarget15a743c(holder, 8);
    }
    g_unk31DEF48 = nullptr;
}
