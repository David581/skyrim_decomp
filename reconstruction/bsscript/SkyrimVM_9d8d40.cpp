// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9d8d40 SkyrimVM::WriteUserLog
// CI hash: 0x9d8d40 ?WriteUserLog@SkyrimVM@@QEAA_NAEBQEBDPEBDI@Z
// Adapted bodies: none in this file; the header names the one its inline member follows.
#include "SkyrimVM_9d8d40.h"

// Finds the entry of a log by its name; a name that is not in the map gives null.
inline UserLogEntry* UserLogMap::Find(const char* const& a_name) const
{
    std::uint32_t hash;
    HashLogName(hash, a_name);
    if (!entries) {
        return nullptr;
    }
    auto* entry = &entries[hash & (capacity - 1)];
    if (!entry->next) {
        return nullptr;
    }
    const auto* name = a_name;
    do {
        if (entry->name == name) {
            return entry;
        }
        entry = entry->next;
    } while (entry != sentinel);
    return nullptr;
}

// Writes a message to the log of a name, and tells whether that log is open.
bool SkyrimVM::WriteUserLog(const char* const& a_name, const char* a_message, std::uint32_t a_severity)
{
    bool written = false;
    SpinLockGuard guard(userLogMapLock);
    auto* entry = userLogMap.Find(a_name);
    if (entry && entry->logger) {
        written = true;
        entry->logger->WriteLine(a_message, a_severity);
    }
    return written;
}
