// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and sibling sources through the included headers).
// Code origin: adapted from the merged unmapped/support/HazardList_7ed3b0.h and .cpp, the same steps for hazards, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExplosionManager::Function7e38a0, IsDeleted and RemoveUnordered follow the merged unmapped/support/HazardList_7ed3b0.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fa9e0.cpp:29 resembles IsDeleted (named in the merged unmapped/support/HazardList_7ed3b0.h; not opened, nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// IsDeleted, a_form, explosion, i: GUESS(low)
// 0x7e38a0 ExplosionManager::Function7e38a0
// CI hash: 0x7e38a0 ?Function7e38a0@ExplosionManager@@QEAAXM@Z
#include "ExplosionManager_7e38a0.h"

namespace
{
    // Whether a form is deleted.
    inline bool IsDeleted(const TESForm* a_form)
    {
        return (a_form->formFlags >> TESForm::kDeleted) & 1;
    }
}

// Updates every explosion that is not deleted. Takes the ones that are gone or deleted off the list and hands the deleted ones to the
// garbage collector; the persistent ones stay.
void ExplosionManager::Function7e38a0(float a_delta)
{
    for (std::uint32_t i = 0; i < explosions.size(); ++i) {
        const ExplosionPointer explosion(explosions[i]);
        if (explosion) {
            if (!IsDeleted(explosion.get())) {
                explosion->Update(a_delta);
            }
            // The update may have deleted it.
            if (IsDeleted(explosion.get()) && !IsPersistent2e4ac0(explosion.get())) {
                g_garbageCollector219e5d0->Add(explosion.get(), true);
                RemoveUnordered(i, 1);
                --i;
            }
        } else {
            RemoveUnordered(i, 1);
            --i;
        }
    }
}
