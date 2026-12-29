// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fa9e0.cpp:29 resembles IsDeleted (found by the origin check after drafting; not opened, nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ed3b0 HazardList_7ed3b0::Function7ed3b0
// CI hash: 0x7ed3b0 ?Function7ed3b0@HazardList_7ed3b0@@QEAAXM@Z
// Adapted bodies: none
#include "HazardList_7ed3b0.h"

namespace
{
    using HazardPointer = BSPointerHandleSmartPointer<HandleManager5c8c10>;

    // The flags of a form that is deleted or disabled; the names are guesses.
    constexpr std::uint32_t kDeletedBit = 1 << TESForm::kDeleted;
    constexpr std::uint32_t kDisabledBit = 1 << 11;

    // Whether a form is deleted.
    inline bool IsDeleted(const TESForm* a_form)
    {
        return (a_form->formFlags >> TESForm::kDeleted) & 1;
    }

    // An element that is only read.
    inline const BSPointerHandle<Hazard>& ReadAt(const BSTArray<BSPointerHandle<Hazard>>& a_list, std::uint32_t a_index)
    {
        return a_list.data()[a_index];
    }

    // Takes elements out of a list and puts the last ones in their place.
    inline void RemoveUnordered(BSTArray<BSPointerHandle<Hazard>>& a_list, std::uint32_t a_index, std::uint32_t a_count)
    {
        std::uint32_t       moved = a_count;
        const std::uint32_t after = a_list.size() - a_index - a_count;
        if (after < moved) {
            moved = after;
        }
        a_list.MoveItems(a_list.data(), a_index, a_list.size() - moved, moved, sizeof(BSPointerHandle<Hazard>));
        a_list._size -= a_count;
    }
}

// Updates every hazard that is in use. Takes the ones that are gone or deleted off the list; the persistent ones stay.
void HazardList_7ed3b0::Function7ed3b0(float a_delta)
{
    const BSSpinLockGuard              guard(lock);
    BSTArray<BSPointerHandle<Hazard>>& list = hazards;
    for (std::uint32_t i = 0; i < list.size(); ++i) {
        const HazardPointer hazard(ReadAt(list, i));
        if (hazard) {
            if (!(hazard->formFlags & (kDeletedBit | kDisabledBit))) {
                hazard->Update(a_delta);
            }
            if (IsDeleted(hazard.get()) && !IsPersistent2e4ac0(hazard.get())) {
                if (IsTemporary1e6010(hazard.get())) {
                    g_garbageCollector219e5d0->Add(hazard.get(), true);
                }
                RemoveUnordered(list, i, 1);
                --i;
            }
        } else {
            RemoveUnordered(list, i, 1);
            --i;
        }
    }
}
