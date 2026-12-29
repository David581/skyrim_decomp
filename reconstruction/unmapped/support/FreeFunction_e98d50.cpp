// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted via reconstruction/unmapped/support/FreeFunction_e84300.cpp and its header; adapted bodies: QuickSortSliced_e98d50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe98d50 QuickSortSliced_e98d50
// CI hash: 0xe98d50 ?QuickSortSliced_e98d50@@YAXAEAUIndexArray_e98d50@@_K1AEBUCompareKeys_e98d50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_0_gs.cpp:542
// arr, start, end, less, stack, top, base, limit, len, j, pivot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: QuickSortSliced_e98d50, from src/f4staging/f4blk_142450000_0_gs.cpp (0x142450bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e98d50.h"

// Sorts the items from start up to but not including end: a quicksort that keeps the ranges still to do on its own stack and sorts short ranges by insertion.
void QuickSortSliced_e98d50(IndexArray_e98d50& arr, std::size_t start, std::size_t end, const CompareKeys_e98d50& less)
{
    enum
    {
        kThreshold = 9,
        kStackSize = 80
    };
    if (end - start < 2) {
        return;
    }
    std::intptr_t stack[kStackSize];
    std::intptr_t* top = stack;
    std::intptr_t base = static_cast<std::intptr_t>(start);
    std::intptr_t limit = static_cast<std::intptr_t>(end);
    for (;;) {
        std::intptr_t len = limit - base;
        std::intptr_t i;
        std::intptr_t j;
        std::intptr_t pivot;
        if (len > kThreshold) {
            // The middle item goes to the front; the median of it, the second and the last item then becomes the pivot there.
            pivot = base + len / 2;
            Swap_e98d50(arr[base], arr[pivot]);
            i = base + 1;
            j = limit - 1;
            if (less(arr[j], arr[i])) {
                Swap_e98d50(arr[j], arr[i]);
            }
            if (less(arr[base], arr[i])) {
                Swap_e98d50(arr[base], arr[i]);
            }
            if (less(arr[j], arr[base])) {
                Swap_e98d50(arr[j], arr[base]);
            }
            for (;;) {
                do {
                    i++;
                } while (less(arr[i], arr[base]));
                do {
                    j--;
                } while (less(arr[base], arr[j]));
                if (i > j) {
                    break;
                }
                Swap_e98d50(arr[i], arr[j]);
            }
            Swap_e98d50(arr[base], arr[j]);
            // The longer part waits on the stack, the shorter one is sorted next.
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            j = base;
            i = j + 1;
            for (; i < limit; j = i, i++) {
                for (; less(arr[j + 1], arr[j]); j--) {
                    Swap_e98d50(arr[j + 1], arr[j]);
                    if (j == base) {
                        break;
                    }
                }
            }
            if (top > stack) {
                top -= 2;
                base = top[0];
                limit = top[1];
            } else {
                break;
            }
        }
    }
}
