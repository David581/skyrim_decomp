// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd51e10 GFxMovieRoot::StoreSnapshot
// Adapted bodies: none
#include "GFxMovieRoot_d51e10.h"

void GFxMovieRoot::StoreSnapshot(const Snapshot2C& source)
{
    if (!snapshot) {
        void* const block = movieHeap->Alloc(sizeof(Snapshot2C), nullptr);
        snapshot = block ? new (block) Snapshot2C(source) : nullptr;
    } else {
        *snapshot = source;
    }
}
