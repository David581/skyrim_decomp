// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbeba00 LoadHeapbeba00::Pop
// CI hash: 0xbeba00 ?Pop@LoadHeapbeba00@@QEAA_NAEAULoadbeba00@@@Z
// Adapted bodies: none
#include "LoadHeapbeba00_beba00.h"

// Takes the first entry out and hands it over; returns false when the heap is empty.
bool LoadHeapbeba00::Pop(Loadbeba00& a_load)
{
    if (size.count == 0) {
        return false;
    }
    a_load = items[0];
    return RemoveTop();
}
