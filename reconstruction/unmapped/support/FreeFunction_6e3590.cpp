// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: reconstructed from the pinned image listing and merged ActorValueStorage_6e3860 and ActorValueStorage_6e2e80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e3590 EnsureModifierEntry
// CI hash: 0x6e3590 ?EnsureModifierEntry@@YAPEAUModifiers@@AEAUActorValueStorage@@I@Z
// Adapted bodies: EnsureModifierEntry from this project's ActorValueStorage_6e2e80.cpp and ActorValueStorage_6e3860.cpp
// key, guard, cursor, current, context, index, count, expanded, updated, i, kActorValueContext, kMaxEntries: GUESS(low)
#include "FreeFunction_6e3590.h"

namespace
{
    // The allocation context actor value tables use.
    constexpr std::uint32_t kActorValueContext = 0x68;
    constexpr std::uint32_t kMaxEntries = 256;
}

// Finds the modifier triplet, inserting an empty one in key order if needed.
Modifiers* EnsureModifierEntry(ActorValueStorage& a_storage, std::uint32_t a_actorValue)
{
    const std::uint8_t key = static_cast<std::uint8_t>(a_actorValue + 1);
    BSWriteLockGuard guard(g_actorValueStorageLock);
    const std::uint8_t* cursor = a_storage.modifiers.actorValues.Keys();
    std::uint8_t current = *cursor;
    while (current < key && current) {
        current = *++cursor;
    }
    std::size_t index = cursor - a_storage.modifiers.actorValues.Keys();
    if (current != key) {
        AutoMemContext context(kActorValueContext);
        std::uint32_t count = a_storage.modifiers.actorValues.Length();
        if (!(count & 1)) {
            auto* expanded = new Modifiers[count + 2];
            for (std::uint32_t i = 0; i < count; ++i) {
                expanded[i] = a_storage.modifiers.entries[i];
            }
            delete[] a_storage.modifiers.entries;
            a_storage.modifiers.entries = expanded;
        }
        for (std::uint32_t i = count; i > index; --i) {
            a_storage.modifiers.entries[i] = a_storage.modifiers.entries[i - 1];
        }
        a_storage.modifiers.entries[index] = Modifiers();
        ++count;

        std::uint8_t updated[kMaxEntries];
        for (std::uint32_t i = 0; i < index; ++i) {
            updated[i] = a_storage.modifiers.actorValues.Keys()[i];
        }
        updated[index] = key;
        for (std::size_t i = index + 1; i < count; ++i) {
            updated[i] = a_storage.modifiers.actorValues.Keys()[i - 1];
        }
        updated[count] = 0;
        a_storage.modifiers.actorValues.Set(reinterpret_cast<const char*>(updated), 0);
    }
    return &a_storage.modifiers.entries[index];
}
