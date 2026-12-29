// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its run-time type information; through the included merged header, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing, with the map of the included merged header.
// BSNiUpdateTracker, NiTMap: EXE_RTTI; the template is declared in FreeFunction_1d6d50.h
// Inner_f02560, UpdateTrackerMap_f02560, g_map_f02560, Functionf02560, inner00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1d6d50.h"

struct Inner_f02560
{
    virtual ~Inner_f02560();
};

// Per thread record of the scene update.
class BSNiUpdateTracker
{
public:
    BSNiUpdateTracker() : inner00(nullptr), unk08(0) {}

    // Deletes the owned Inner_f02560 instance if present.
    ~BSNiUpdateTracker()
    {
        delete inner00;
    }

    Inner_f02560* inner00;  // 00
    std::uint32_t unk08;    // 08
};
static_assert(sizeof(BSNiUpdateTracker) == 0x10, "BSNiUpdateTracker size");

// The trackers of all threads, by thread number.
using UpdateTrackerMap_f02560 = NiTMap<unsigned long, BSNiUpdateTracker*>;

extern UpdateTrackerMap_f02560* g_map_f02560;

void Functionf02560();  // compared: 0xf02560
