// Near miss: 100.0% | eh-frame
// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bf1e0 TESObjectCELL::GetMusicType
// Adapted bodies: none
#include "include/2bf1e0/TESObjectCELL_2bf1e0.h"

// GetMusicType: GUESS(low); name inferred from the music-type accessors the lookup falls back to:
// the cell's own extra data, then its location, then its world space.
BGSMusicType* TESObjectCELL::GetMusicType()
{
    SpinLockGuard guard(&spinLock);
    BGSMusicType* music = extraList.Function16f690();
    BGSMusicType* result = nullptr;
    if (music != nullptr) {
        result = music;
    } else if (GetLocation() != nullptr && GetLocation()->GetMusicType() != nullptr) {
        result = GetLocation()->GetMusicType();
    } else if (!(cellFlags & 1)) {
        result = g_unk21A36F0->unk50;
        if (result == nullptr && worldSpace != nullptr) {
            result = worldSpace->GetMusicType();
        }
    }
    return result;
}
