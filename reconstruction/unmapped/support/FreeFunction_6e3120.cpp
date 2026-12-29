// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: reconstructed from the pinned image listing and merged ActorValueStorage_6e3860 and ActorValueStorage_6e2e80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e3120 RemoveStoredBaseValue
// CI hash: 0x6e3120 ?RemoveStoredBaseValue@@YAXAEAU?$LocalMap@UBaseValueEntry@@@ActorValueStorage@@I@Z
// Adapted bodies: RemoveStoredBaseValue from this project's ActorValueStorage_6e3860.cpp
// key, guard, cursor, current, context, index, count, remaining, replacement, updated, i, kActorValueContext, kMaxEntries: GUESS(low)
#include "FreeFunction_6e3120.h"

namespace
{
    // The allocation context actor value tables use.
    constexpr std::uint32_t kActorValueContext = 0x68;
    constexpr std::uint32_t kMaxEntries = 256;
}

// Discard a stored base value. Odd counts release a pair of slots, even counts leave one free.
void RemoveStoredBaseValue(BaseValueMap& baseValues, std::uint32_t a_actorValue)
{
    const std::uint8_t key = static_cast<std::uint8_t>(a_actorValue + 1);
    BSWriteLockGuard   guard(g_actorValueStorageLock);
    const std::uint8_t* cursor = baseValues.actorValues.Keys();
    std::uint8_t        current = *cursor;
    while (current < key && current) {
        current = *++cursor;
    }
    if (current == key) {
        AutoMemContext      context(kActorValueContext);
        const std::size_t   index = cursor - baseValues.actorValues.Keys();
        const std::uint32_t count = baseValues.actorValues.Length();
        const std::uint32_t remaining = count - 1;
        if (count & 1) {
            BaseValueEntry* replacement = nullptr;
            if (count > 1) {
                replacement = new BaseValueEntry[remaining];
                for (std::uint32_t i = 0; i < index; ++i) {
                    replacement[i].value = baseValues.entries[i].value;
                }
                for (std::size_t i = index; i < remaining; ++i) {
                    replacement[i].value = baseValues.entries[i + 1].value;
                }
            }
            delete[] baseValues.entries;
            baseValues.entries = replacement;
        } else {
            for (std::size_t i = index + 1; i < count; ++i) {
                baseValues.entries[i - 1].value = baseValues.entries[i].value;
            }
        }
        std::uint8_t updated[kMaxEntries];
        for (std::uint32_t i = 0; i < index; ++i) {
            updated[i] = baseValues.actorValues.Keys()[i];
        }
        for (std::size_t i = index + 1; i < count; ++i) {
            updated[i - 1] = baseValues.actorValues.Keys()[i];
        }
        updated[remaining] = 0;
        baseValues.actorValues.Set(reinterpret_cast<const char*>(updated), 0);
    }
}
