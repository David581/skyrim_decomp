// Source exposure: mixed (the image's run-time type information; the pinned image listing; merged units of this project, through the included headers community declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; the shape follows the merged BSXAudio2Audio_cd81d0.cpp of this folder.
// SPDX-License-Identifier: CC0-1.0
// a_monitor, slots: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd8050 BSXAudio2Audio::ReleaseMonitor
// CI hash: 0xcd8050 ?ReleaseMonitor@BSXAudio2Audio@@UEAAXI@Z
// Adapted bodies: none
#include "BSXAudio2Audio_cd8050.h"

// Moves a monitor that is in use into the second list and leaves its slot empty.
void BSXAudio2Audio::ReleaseMonitor(std::uint32_t a_monitor)
{
    BSAutoLock<BSSpinLock> guard(g_monitorLock3273af8);

    BSTSmallArray<XAudio2Monitor, 8>& slots = g_monitorSlots20cc7e0;
    if (a_monitor < slots._size && slots[a_monitor].monitorAPO && slots[a_monitor].submixVoice) {
        AddMonitor_cd8620(g_monitorSlots20cc870, slots[a_monitor]);
        slots[a_monitor].monitorAPO = nullptr;
        slots[a_monitor].submixVoice = nullptr;
    }
}
