// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names, sibling symbol-file names and 2013 map names).
// Code origin: original reconstruction from the pinned image listing; the frame, the timer and the interfaces come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1010960, StoreTimer10138a0, NoOpPreviousValueFunctor_1010960, GpuTimer_1010960, HashName1010960, FindTimer1010960, SetTimer1010960, GetTimer1010960, kTimestampQuery: GUESS(low)
// isStarted, isStopped, a_name, a_timer, a_timers, a_previous, a_size, desc, hash, result, entry, timer, newTimer, isKnown, previous: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"
#include "bsshader/FreeFunction_1012ed0.h"
#include "bsshader/Renderer_100c560.h"
#include "unmapped/support/FreeFunction_1010ba0.h"

// The kind of query that asks for the time of the graphics device.
constexpr std::uint32_t kTimestampQuery = 2;

// The merged GpuTimer1010ba0 ends with the two times and has no constructor.
struct GpuTimer_1010960 : public GpuTimer1010ba0
{
    // Creates the two queries; both times and both flags start at zero.
    GpuTimer_1010960()
    {
        startQuery = nullptr;
        stopQuery = nullptr;
        startTime = 0;
        stopTime = 0;
        isStarted = false;
        isStopped = false;

        D3D11_QUERY_DESC desc{};
        desc.Query = kTimestampQuery;
        g_device1012ed0->CreateQuery(&desc, &startQuery);
        g_device1012ed0->CreateQuery(&desc, &stopQuery);
    }

    // Timers come from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool isStarted;  // 20
    bool isStopped;  // 21
};
static_assert(offsetof(GpuTimer_1010960, isStarted) == 0x20, "GpuTimer_1010960::isStarted offset");
static_assert(sizeof(GpuTimer_1010960) == 0x28, "GpuTimer_1010960 size");

// Is told about a value that gets replaced, and does nothing.
struct NoOpPreviousValueFunctor_1010960
{
};

// Stores a timer under a name. The merged ScatterTable_10138a0.h has this function with its own table and key types.
void StoreTimer10138a0(ScatterTable_10147f0& a_timers, const BSFixedString& a_name, GpuTimer_1010960* const& a_timer,
    NoOpPreviousValueFunctor_1010960& a_previous);  // callee at 0x10138a0

// Starts the named timer of the current frame, unless it is started already. A new name gets a new timer.
void Function1010960(void*, const BSFixedString& a_name, std::uint64_t);  // compared: 0x1010960
