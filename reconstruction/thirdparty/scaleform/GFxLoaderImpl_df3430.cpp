// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling files named below, which the similarity check found and which were not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3430 GFxLoaderImpl::GFxLoaderImpl
// Adapted bodies: none.
#include "GFxLoaderImpl_df3430.h"

// Makes a loader that shares the library of another one. It gets a state bag of its own: a copy of the other's states,
// or else a log and a font cache.
GFxLoaderImpl::GFxLoaderImpl(GFxLoaderImpl* a_other) :
    weakResourceLib(a_other->weakResourceLib),
    debugHeap(a_other->debugHeap)
{
    stateBagImpl.Adopt(new (*g_scaleformHeap3275ae0) GFxStateBagImpl);
    if (stateBagImpl) {
        if (a_other->stateBagImpl) {
            stateBagImpl->CopyStatesFrom(a_other->stateBagImpl);
        } else {
            stateBagImpl->SetState(GFxState::StateType::kLog, GPtr<GFxLog>(new (*g_scaleformHeap3275ae0) GFxLog));
            stateBagImpl->SetState(GFxState::StateType::kFontPackParams, nullptr);
            stateBagImpl->SetState(GFxState::StateType::kFontCacheManager,
                GPtr<GFxFontCacheManager>(new (*g_scaleformHeap3275ae0) GFxFontCacheManager(true, debugHeap)));
        }
    }
}
