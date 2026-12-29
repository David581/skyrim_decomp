// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; through the included header, sibling bodies named there; bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e4760 SkyrimVM::SaveGame
// CI hash: 0x9e4760 ?SaveGame@SkyrimVM@@QEAA_NPEAVBSStorage@@_N@Z
// kSaveVersion, kScriptMemoryContext, savedVM, context, guard, state: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "SkyrimVM_9e4760.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The version number that is written behind the state of the script machine.
    constexpr std::uint16_t kSaveVersion = 5;
    constexpr std::uint32_t kScriptMemoryContext = 20;
}

// Saves the map of the user logs under its lock: the number of entries, then each entry.
// inline: the compared SaveGame contains it; the separate copy, at 0x9e4ff0, is compared in its own unit.
inline bool SkyrimVM::SaveUserLogMap(BSStorage* a_storage)
{
    BSSpinLockGuard guard(userLogMapLock);
    bool saved = a_storage->WriteValue(userLogMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveMapState state{ true, a_storage };
        userLogMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}

// Saves both render-safe queues under their lock, then both post-render queues under theirs.
// inline: the compared SaveGame contains it; the separate copy, at 0x9e5110, is compared in its own unit.
inline bool SkyrimVM::SaveDeferredQueues(BSStorage* a_storage)
{
    bool saved;
    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        saved = SaveDeferredQueue(a_storage, renderSafeQueueToReadFrom) &&
                SaveDeferredQueue(a_storage, renderSafeQueueToWriteTo);
    }

    BSSpinLockGuard guard(postRenderQueueLock);
    return saved &&
           SaveDeferredQueue(a_storage, postRenderQueueToReadFrom) &&
           SaveDeferredQueue(a_storage, postRenderQueueToWriteTo);
}

// Saves the queued line-of-sight checks under their lock: the number, then each entry.
// inline: the compared SaveGame contains it; the separate copy, at 0x9e5250, is compared in its own unit.
inline bool SkyrimVM::SaveQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(queuedLOSEventCheckLock);
    bool saved = a_storage->WriteValue(queuedLOSEventChecks.size) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        queuedLOSEventChecks.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}

// Saves the inventory event filters under their lock: the number, then each entry.
// inline: the compared SaveGame contains it; the separate copy, at 0x9e5710, is compared in its own unit.
inline bool SkyrimVM::SaveInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(InventoryEventFilterMapLock);
    bool saved = a_storage->WriteValue(InventoryEventFilterMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        InventoryEventFilterMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}

// Writes the script machine, the version and then every queue and registration; a_measureOnly asks only for the size.
// Returns false as soon as one part cannot be written.
bool SkyrimVM::SaveGame(BSStorage* a_storage, bool a_measureOnly)
{
    if (a_measureOnly) {
        logger.PostMessage(g_text_19925a0, 0);
    } else {
        logger.PostMessage(g_text_19925c0, 0);
    }

    SkyrimScript::SaveFileHandleReaderWriter handles;
    const bool savedVM = saveLoadInterface->Save(a_storage, &handles, a_measureOnly);
    AutoMemContext context(kScriptMemoryContext);
    return savedVM && a_storage->WriteValue(kSaveVersion) == BSStorageDefs::ErrorCode::kNone &&
           SaveScheduledEvents(&handles, a_storage) &&
           SaveUserLogMap(a_storage) &&
           SaveDeferredQueues(a_storage) &&
           SaveQueuedLOSChecks(&handles, a_storage) &&
           SaveSleepRegistrations(&handles, a_storage) &&
           SaveStatsRegistrations(&handles, a_storage) &&
           SaveInventoryEventFilters(&handles, a_storage) &&
           SaveAdditionalState(a_storage) &&
           g_savedHandles->Save(&handles, a_storage) &&
           g_savedSectionB->Save(a_storage) &&
           g_savedSectionC->Save(a_storage) &&
           g_savedSectionD->Save(a_storage);
}
