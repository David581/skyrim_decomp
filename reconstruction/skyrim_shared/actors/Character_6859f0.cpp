// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6859f0 Character::GetCachedForwardLength
// CI hash: 0x6859f0 ?GetCachedForwardLength@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_6859f0.h"

namespace {
inline bool IsFlagClear(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1U) == 0U;
}
}  // namespace

// Returns the cached forward length from the actor's AI process when valid, otherwise computes it.
// Returns float (rather than void as in the CrashLogger prototype) because the result is returned in XMM0.
float Character::GetCachedForwardLength() {
    AIProcess* process = currentProcess;
    if (process != nullptr) {
        CachedValues* cached = process->cachedValues;
        if (cached != nullptr && !IsFlagClear(cached->flags, 15U)) {
            return cached->cachedForwardLength;
        }
    }
    return ComputeForwardLength();
}
