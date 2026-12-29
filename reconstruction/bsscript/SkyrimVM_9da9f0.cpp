// Source exposure: mixed (pinned image listing; the executable's RTTI; community declarations; 2013 map names; CrashLogger PDB names; through AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: the three inline helpers are adapted from merged units, as below; the rest is an original reconstruction from the pinned image listing.
// 0x9da9f0 SkyrimVM::UnregisterForAllEvents
// CI hash: 0x9da9f0 ?UnregisterForAllEvents@SkyrimVM@@QEAAX_K@Z
// Adapted bodies: UnregisterForSleepEvents, UnregisterForTrackedStatsEvents and RemoveAllInventoryEventFilters, from bsscript/SkyrimVM_9da280.cpp, SkyrimVM_9da4d0.cpp and SkyrimVM_9da960.cpp; in the header, BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9da9f0.h"

namespace
{
    // The allocation context of the script system.
    constexpr std::uint32_t kScriptMemoryContext = 20;
}

// The three helpers below are SkyrimVM members of the same original translation unit; their
// out-of-line copies are separate units, so they are defined inline here for this caller only.

// Drops the sleep event registration of a handle and releases the handle.
inline void SkyrimVM::UnregisterForSleepEvents(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    BSAutoLock<BSSpinLock> guard(registeredSleepEventsLock);
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(&hash, registeredHandle);
    if (registeredSleepEvents.Contains(hash, registeredHandle)) {
        AutoMemContext scope(kScriptMemoryContext);
        registeredSleepEvents.RemoveElement(handle);
        handlePolicy.ReleaseHandle(registeredHandle);
    }
}

// Drops the tracked stats registration of a handle and releases the handle.
inline void SkyrimVM::UnregisterForTrackedStatsEvents(VMHandle handle)
{
    const VMHandle registeredHandle = handle;
    BSAutoLock<BSSpinLock> guard(registeredStatsEventsLock);
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(&hash, registeredHandle);
    if (registeredStatsEvents.Contains(hash, registeredHandle)) {
        AutoMemContext scope(kScriptMemoryContext);
        registeredStatsEvents.RemoveElement(handle);
        handlePolicy.ReleaseHandle(registeredHandle);
    }
}

// Drops every inventory event filter of a handle.
inline void SkyrimVM::RemoveAllInventoryEventFilters(VMHandle handle)
{
    BSAutoLock<BSSpinLock> guard(InventoryEventFilterMapLock);
    inventoryEventFilters.Remove(handle);
}

// Removes the event registrations and filters that the script system holds for a handle, then puts the handle on a list.
void SkyrimVM::UnregisterForAllEvents(VMHandle handle)
{
    {
        AutoMemContext scope(kScriptMemoryContext);
        BSAutoLock<BSSpinLock> guard(queuedOnUpdateEventLock);
        HandleRemoval removal{handle, false};
        queuedOnUpdateEvents.RemoveRegistration(removal);
        if (removal.removed) {
            handlePolicy.ReleaseHandle(handle);
        }
    }

    {
        AutoMemContext scope(kScriptMemoryContext);
        BSAutoLock<BSSpinLock> guard(queuedOnUpdateEventLock);
        HandleRemoval removal{handle, false};
        queuedOnUpdateGameEvents.RemoveRegistration(removal);
        if (removal.removed) {
            handlePolicy.ReleaseHandle(handle);
        }
    }

    UnregisterForAllLOSEvents(handle);
    UnregisterForSleepEvents(handle);
    UnregisterForTrackedStatsEvents(handle);
    RemoveAllInventoryEventFilters(handle);

    handleQueue->Append(handle);
}
