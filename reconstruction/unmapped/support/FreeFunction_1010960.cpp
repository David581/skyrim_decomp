// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names, sibling symbol-file names and 2013 map names).
// Code origin: original reconstruction from the pinned image listing; the frame, the timer and the interfaces come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1010960 Function1010960
// CI hash: 0x1010960 ?Function1010960@@YAXPEAXAEBVBSFixedString@@_K@Z
// Adapted bodies: FindTimer1010960, from FindTimer1010ba0 in unmapped/support/FreeFunction_1010ba0.cpp (MIT as above)
#include "FreeFunction_1010960.h"

// The hash of a name.
static inline std::uint32_t HashName1010960(const BSFixedString& a_name)
{
    std::uint32_t result;
    HashKey(result, a_name);
    return result;
}

// Looks a timer up by its name and says whether there is one. The merged entry type declares its value as a plain number, which in
// these tables is the address of a timer.
static inline bool FindTimer1010960(const ScatterTable_10147f0& a_timers, const BSFixedString& a_name, GpuTimer_1010960*& a_timer)
{
    const std::uint32_t hash = HashName1010960(a_name);
    if (a_timers.pTable) {
        const BSTScatterTableEntry_10147f0* entry = &a_timers.pTable[hash & (a_timers.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.data == a_name.value) {
                    a_timer = reinterpret_cast<GpuTimer_1010960*>(entry->Value);
                    return true;
                }
                entry = entry->pNext;
            } while (entry != a_timers.pSentinel);
        }
    }
    return false;
}

// Stores a timer under a name; what was stored there before does not matter.
static inline void SetTimer1010960(ScatterTable_10147f0& a_timers, const BSFixedString& a_name, GpuTimer_1010960* a_timer)
{
    NoOpPreviousValueFunctor_1010960 previous;
    StoreTimer10138a0(a_timers, a_name, a_timer, previous);
}

// Gives the timer of a name; a new name gets a new timer.
static inline GpuTimer_1010960* GetTimer1010960(ScatterTable_10147f0& a_timers, const BSFixedString& a_name)
{
    GpuTimer_1010960* timer;
    const bool        isKnown = FindTimer1010960(a_timers, a_name, timer);
    if (isKnown) {
        return timer;
    }
    GpuTimer_1010960* const newTimer = new GpuTimer_1010960();
    SetTimer1010960(a_timers, a_name, newTimer);
    return newTimer;
}

// The first and the last argument are not used, as in the function that ends a timer (QueryTable_1010ae0.cpp).
// A timer starts when its first query ends on the device.
void Function1010960(void*, const BSFixedString& a_name, std::uint64_t)
{
    GpuTimer_1010960* const timer = GetTimer1010960(g_gpuTimerFrames_3334780[g_index_1010c80].unk28, a_name);
    if (!timer->isStarted) {
        timer->isStarted = true;
        // A query is one of the asynchronous objects of the device; the merged headers only declare the two names.
        BSGraphics::g_deviceContext->End(reinterpret_cast<ID3D11Asynchronous*>(timer->startQuery));
    }
}
