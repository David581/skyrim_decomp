// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/refs/FreeFunction_345830.h, labelled there).
// Code origin: written from the pinned image listing on the lists and the lock of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x345da0 Function345da0
// CI hash: 0x345da0 ?Function345da0@@YAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FreeFunction_345da0.h"

// Takes the reference off all four global reference lists.
void Function345da0(TESObjectREFR* a_ref)
{
    if (a_ref) {
        EnterCriticalSection(&gRefListLock);
        g_refList31dfbc8.Remove(a_ref, nullptr, nullptr);
        g_refList31dfbb8.Remove(a_ref, nullptr, nullptr);
        g_refList31dfbe8.Remove(a_ref, nullptr, nullptr);
        g_refList31dfbd8.Remove(a_ref, nullptr, nullptr);
        LeaveCriticalSection(&gRefListLock);
    }
}
