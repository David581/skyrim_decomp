// Source exposure: mixed (the pinned image listing; its run-time type information and CrashLogger PDB names through the merged hkTrackerTypeTreeCache_abe600.h; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkTrackerTypeTreeCache, names: as in the merged hkTrackerTypeTreeCache_abe600.h, labelled there; declared again because that header leaves the entries of the map untyped
// getKey, setValue: CRASHLOGGER_PDB(59818@2026.10.24); the names of these functions of hkCachedHashMap
// NameMap_abe3e0, Iterator, IteratorTag, find, insert, isValid, has, addName, intern, duplicateText_aa5d70, unk00, unk08, unk10, unk000, a_text, a_allocator, a_result, a_iterator, a_key, a_value, a_map, found, name, isPresent, kPresent: GUESS(low); that the class owns the function is a guess from the offset of the map
// hkBool, hkMemoryAllocator, hkContainerHeapAllocator: from the headers of bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A hash map whose keys are texts that it owns.
class NameMap_abe3e0
{
public:
    using Iterator = struct IteratorTag*;

    Iterator    find(const char* a_key) const;                         // callee at 0xab5750
    void        isValid(hkBool& a_result, Iterator a_iterator) const;  // callee at 0xab5ce0
    const char* getKey(Iterator a_iterator) const;                     // callee at 0xab59d0
    void        insert(const char* a_key, std::uint64_t a_value);      // callee at 0xab5b10
    void        setValue(Iterator a_iterator, std::uint64_t a_value);  // callee at 0xab5fe0

    // The answer as a plain truth value.
    bool has(Iterator a_iterator) const
    {
        hkBool isPresent;
        isValid(isPresent, a_iterator);
        return isPresent;
    }

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NameMap_abe3e0) == 0x18, "NameMap_abe3e0 size");

// Returns a copy of the text that lies in the allocator's memory.
const char* duplicateText_aa5d70(const char* a_text, hkMemoryAllocator& a_allocator);  // callee at 0xaa5d70

// Caches the type trees the memory tracker has parsed. Partial view.
class hkTrackerTypeTreeCache
{
public:
    const char* intern(const char* a_text);  // compared: 0xabe3e0

    std::uint8_t   unk000[0x128];  // 000
    NameMap_abe3e0 names;          // 128
};
static_assert(offsetof(hkTrackerTypeTreeCache, names) == 0x128, "hkTrackerTypeTreeCache::names offset");
