// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e4c90 SkyrimVM::SaveScheduledEvents
// CI hash: 0x9e4c90 ?SaveScheduledEvents@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// kMillisecondsPerDay, entry, end, now, menuNow, gameNow, guard, saved, state: GUESS(low)
#include "SkyrimVM_9e4c90.h"

namespace
{
    constexpr std::uint32_t kMillisecondsPerDay = 86400000;
}

// Saves the entries until one of them fails.
// inline: only the compared SaveScheduledEvents uses it, and contains it.
inline void UpdateQueue::SaveEntries(SaveUpdateState& a_state) const
{
    if (count != 0) {
        UpdateDataEvent* const* entry = entries;
        UpdateDataEvent* const* const end = entries + count;
        while (entry != end && a_state.SaveEntry(*entry) == BSContainer::ForEachResult::kContinue) {
            ++entry;
        }
    }
}

// Saves the waiting calls of the three clocks under their lock, then the scheduled updates of two clocks under theirs.
bool SkyrimVM::SaveScheduledEvents(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    const std::uint32_t now = GetCurrentVMTime();
    const std::uint32_t menuNow = GetCurrentVMMenuModeTime();
    const std::uint32_t gameNow = GetCurrentVMGameTime();
    bool saved;
    {
        BSSpinLockGuard guard(queuedWaitEventLock);
        saved = a_storage->WriteValue(queuedWaitCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, now, kMillisecondsPerDay, impl };
            queuedWaitCalls.SaveEntries(state);
            saved = state.saved;
        }
        saved = saved && a_storage->WriteValue(queuedWaitMenuModeCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, menuNow, kMillisecondsPerDay, impl };
            queuedWaitMenuModeCalls.SaveEntries(state);
            saved = state.saved;
        }
        saved = saved && a_storage->WriteValue(queuedWaitGameCalls.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveWaitState state{ a_storage, gameNow, 0, impl };
            queuedWaitGameCalls.SaveEntries(state);
            saved = state.saved;
        }
    }
    if (saved) {
        BSSpinLockGuard guard(queuedOnUpdateEventLock);
        saved = a_storage->WriteValue(queuedOnUpdateEvents.count) == BSStorageDefs::ErrorCode::kNone;
        if (saved) {
            SaveUpdateState state{ a_storage, now, kMillisecondsPerDay, a_handles, impl };
            queuedOnUpdateEvents.SaveEntries(state);
            saved = state.saved;
        }
        if (saved) {
            saved = a_storage->WriteValue(queuedOnUpdateGameEvents.count) == BSStorageDefs::ErrorCode::kNone;
            if (saved) {
                SaveUpdateState state{ a_storage, gameNow, 0, a_handles, impl };
                queuedOnUpdateGameEvents.SaveEntries(state);
                saved = state.saved;
            }
        }
    }
    return saved;
}
