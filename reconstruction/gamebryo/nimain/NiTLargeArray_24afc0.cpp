// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x24afc0 NiTLargeArray<TESForm*,NiTMallocInterface<TESForm*>>::Reallot
// Adapted bodies: none
#include "NiTLargeArray_24afc0.h"

template <class T, class Alloc>
void NiTLargeArray<T, Alloc>::Reallot(std::uint32_t newAllotted)
{
    if (newAllotted == allotted) {
        return;
    }

    if (newAllotted < used) {
        for (std::uint32_t i = newAllotted; i < used; ++i) {
            if (items[i] != T()) {
                items[i] = T();
                --occupied;
            }
        }
        used = newAllotted;
    }

    T* const previous = items;
    allotted = newAllotted;
    if (newAllotted != 0) {
        items = Alloc::Acquire(newAllotted);
        for (std::uint32_t i = 0; i < used; ++i) {
            items[i] = previous[i];
        }
        for (std::uint32_t i = used; i < allotted; ++i) {
            items[i] = T();
        }
    } else {
        items = nullptr;
    }
    Alloc::Release(previous);
}

template void NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*>>::Reallot(std::uint32_t);
