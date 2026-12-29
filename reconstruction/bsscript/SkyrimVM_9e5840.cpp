// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; names from the 2013 linker map; sibling symbol-file names; bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e5840 SkyrimVM::LoadSavedState
// CI hash: 0x9e5840 ?LoadSavedState@SkyrimVM@@QEAA_NAEAVBSStorage@@PEA_N@Z
// kSaveVersion, kInvalidVersion, kStatsVersion, kInventoryFilterVersion, kScriptMemoryContext, handles, resolvedAll, invalidSave, ok, version, context, message, guard, count, handle, i: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "SkyrimVM_9e5840.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The newest version of the script state that this game reads, and the one of a save that is not valid.
    constexpr std::uint16_t kSaveVersion = 5;
    constexpr std::uint16_t kInvalidVersion = 0xFFFF;
    // The versions from which on the saves have the tracked statistics and the inventory filters.
    constexpr std::uint16_t kStatsVersion = 4;
    constexpr std::uint16_t kInventoryFilterVersion = 5;
    constexpr std::uint32_t kScriptMemoryContext = 20;
}

// Loads both render-safe queues under their lock, then both post-render queues under theirs.
// inline: the compared LoadSavedState contains it; the separate copy, at 0x9e64c0, is compared in its own unit.
inline bool SkyrimVM::LoadDeferredQueues(BSStorage& a_storage, std::uint16_t a_version)
{
    bool ok;
    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        ok = LoadDeferredQueue(a_storage, a_version, renderSafeQueueToReadFrom) && LoadDeferredQueue(a_storage, a_version, renderSafeQueueToWriteTo);
    }

    BSSpinLockGuard guard(postRenderQueueLock);
    return ok && LoadDeferredQueue(a_storage, a_version, postRenderQueueToReadFrom) && LoadDeferredQueue(a_storage, a_version, postRenderQueueToWriteTo);
}

// Loads the handles that registered for sleep events under their lock and holds each of them.
// inline: the compared LoadSavedState contains it; the separate copy, at 0x9e68b0, is compared in its own unit.
inline bool SkyrimVM::LoadSleepRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage)
{
    BSSpinLockGuard guard(registeredSleepEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    VMHandle handle = handlePolicy.EmptyHandle();
    for (std::uint32_t i = 0; i < count && ok; ++i) {
        ok = a_handles.ReadHandle(a_storage, handle);
        if (ok) {
            registeredSleepEvents.AddElement(handle);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}

// Loads the handles that registered for tracked statistics under their lock and holds each of them.
// inline: the compared LoadSavedState contains it; the separate copy, at 0x9e6a10, is compared in its own unit.
inline bool SkyrimVM::LoadStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage)
{
    BSSpinLockGuard guard(registeredStatsEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    VMHandle handle = handlePolicy.EmptyHandle();
    for (std::uint32_t i = 0; i < count && ok; ++i) {
        ok = a_handles.ReadHandle(a_storage, handle);
        if (ok) {
            registeredStatsEvents.AddElement(handle);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}

// Loads the script machine, the version and then every queue and registration that the version has. Sets a_rejected
// when the state cannot be used; returns whether all of it was loaded, the machine had a state and each saved script name
// was restored.
bool SkyrimVM::LoadSavedState(BSStorage& a_storage, bool* a_rejected)
{
    logger.Log(gLoadingScriptState, 0);
    objectBindPolicy.Clear();

    SkyrimScript::SaveFileHandleReaderWriter handles;
    bool resolvedAll = true;
    bool invalidSave = false;
    bool ok = saveLoadInterface->Load(a_storage, handles, resolvedAll, invalidSave);
    AutoMemContext context(kScriptMemoryContext);

    std::uint16_t version = 0;
    ok = ok && a_storage.ReadValue(version) == BSStorageDefs::ErrorCode::kNone;

    invalidSave = invalidSave || version == kInvalidVersion;
    if (invalidSave) {
        logger.Log(gInvalidScriptSave, 2);
    } else {
        if (version > kSaveVersion) {
            char message[512];
            sprintf_s(message, sizeof(message), gUnsupportedScriptVersion,
                static_cast<unsigned>(kSaveVersion), static_cast<unsigned>(version));
            logger.Log(message, 2);
            ok = false;
        } else if (ok) {
            ok = LoadQueuedCallbacks(handles, a_storage) && LoadPersistentScriptNames(a_storage, resolvedAll) &&
                 LoadDeferredQueues(a_storage, version) && LoadQueuedLOSChecks(handles, a_storage) &&
                 LoadSleepRegistrations(handles, a_storage);
            if (version >= kStatsVersion) {
                ok = ok && LoadStatsRegistrations(handles, a_storage);
            }
            if (version >= kInventoryFilterVersion) {
                ok = ok && LoadInventoryEventFilters(handles, a_storage);
            }
            ok = ok && BeginReadingRegistrations(a_storage) &&
                gFragmentStateReader->Load(handles, a_storage, resolvedAll) &&
                gFirstRegistrationReader->Load(a_storage) && gSecondRegistrationReader->Load(a_storage) &&
                gThirdRegistrationReader->Load(a_storage);
        }
    }

    *a_rejected = !ok || invalidSave;
    return ok && resolvedAll;
}
