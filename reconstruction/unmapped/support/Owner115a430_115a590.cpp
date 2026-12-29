// Source exposure: mixed (the pinned image listing; sibling symbol map); names of the included shared header, labelled there.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x115a590 Owner115a430::GetIdOf115a590
// CI hash: 0x115a590 ?GetIdOf115a590@Owner115a430@@QEAAHPEBDPEAX@Z
// Adapted bodies: none
#include "Owner115a430_115a590.h"

#include <new>

namespace
{
// The lowest bit of a string's address tells whether the string owns its characters.
constexpr std::uintptr_t kOwnedBit = 1;
// The part of the last word of an array that is its capacity.
constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

inline const char* GetText(const hkStringPtr& a_string)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_string.text) & ~kOwnedBit);
}

// Compares two texts; a missing one comes first.
inline int CompareTexts(const char* a_first, const char* a_second)
{
    return a_first ? (a_second ? strCmp(a_first, a_second) : 1) : (a_second ? -1 : 0);
}

// Adds an empty entry at the end; a full array doubles its room.
inline Entry115a430& AddEntry(Entries115a430& a_entries)
{
    const std::int32_t index = a_entries.size;
    const std::int32_t newSize = index + 1;
    const std::int32_t capacity = a_entries.capacityAndFlags & kCapacityMask;
    if (capacity < newSize) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_entries, newSize < doubled ? doubled : newSize, sizeof(Entry115a430));
    }
    ::new (&a_entries.data[a_entries.size]) Entry115a430;
    ++a_entries.size;
    return a_entries.data[index];
}
}

std::int32_t Owner115a430::GetIdOf115a590(const char* a_name, void* a_value)
{
    EnterCriticalSection(unk28);
    Entry115a430* entry = nullptr;
    for (std::int32_t i = 0; i < unk18.size; ++i) {
        if (CompareTexts(GetText(unk18.data[i].name), a_name) == 0) {
            entry = &unk18.data[i];
            break;
        }
    }
    if (!entry) {
        entry = &AddEntry(unk18);
        entry->name = a_name;
        entry->value = a_value;
        entry->id = unk10;
        ++unk10;
    }
    LeaveCriticalSection(unk28);
    return entry->id;
}
