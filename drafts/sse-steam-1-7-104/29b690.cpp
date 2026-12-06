// Near miss: 84.62% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29b690 BGSLoadGameBuffer::LoadFormValues
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
#include "include/29b690/BGSLoadGameBuffer_29b690.h"

// Guess: refills a table of 64-bit values keyed by form id under its write lock.
void BGSLoadGameBuffer::LoadFormValues()
{
    AutoMemContext context(0x6B);
    BSWriteLockGuard locker(g_formValueLock1a5738);
    const std::uint32_t entryCount = ReadCount();
    for (std::uint32_t index = 0; index < entryCount; ++index) {
        std::uint32_t formId;
        std::uint64_t value = 0;
        ReadFormID(formId);
        LoadDataEndian(&value, 8, 1);
        bool replaced;
        g_formValueTable207b720.Store(formId, value, replaced);
    }
}
