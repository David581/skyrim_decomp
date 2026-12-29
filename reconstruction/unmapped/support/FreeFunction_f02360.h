// Source exposure: mixed (the pinned image listing and its run-time type information; a sibling body named in the header, found by the origin check after drafting; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with the map of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNiUpdateTracker, UpdateTrackerMap_f02560, g_map_f02560: from FreeFunction_f02560.h, labelled there
// Functionf02360, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_f02560.h"

// Objects of this file come from the game's heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

BSNiUpdateTracker* Functionf02360();  // compared: 0xf02360
