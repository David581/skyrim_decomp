// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMapBase_b71400.h and TextMap_ac4750.h, the sources named there, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilations among them).
// Code origin: adapted from the merged bshavok/TextMap_ac4750.cpp; names and offsets from the pinned image listing and the declarations named above.
// Adapted bodies: the walk that frees the names in clear, from FreeKeys_ac4750 in bshavok/TextMap_ac4750.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerLayoutCalculator: EXE_RTTI STANDIN; declared again because the merged hkTrackerLayoutCalculator_ac3890.h has its maps without the types of their entries, and hkTrackerTypeLayout.h leaves the maps out
// PointerTable_ac2b20, Clear, NamedObjectMap_ac2b20, GetValue, unk10: GUESS(low) STANDIN; the two kinds of map with the calls that the merged map types lack
// clear, layouts, unk20, unk30, namedObjects, unk50: GUESS(low); the name clear follows hkTrackerLayoutCalculator_ac3890.h
// it, key, place, a_iterator, Value: GUESS(low)
// hkMapBase, PointerKeyOperations, TextMap_ac4750, hkReferencedObject, hkPointerMap, hkRefPtr, Functionaa5e30: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/TextMap_ac4750.h"
#include "bshavok/hkMapBase_b71400.h"

// A table whose keys are addresses.
template <class Value>
class PointerTable_ac2b20 : public hkMapBase<std::uint64_t, Value, PointerKeyOperations>
{
public:
    void Clear();  // callee at 0xaa6680
};

// A map from texts that it owns to counted objects.
class NamedObjectMap_ac2b20 : public TextMap_ac4750
{
public:
    hkReferencedObject* GetValue(Iterator a_iterator) const;  // callee at 0xab5aa0

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NamedObjectMap_ac2b20) == 0x18, "NamedObjectMap_ac2b20 size");

// Knows where the pointers lie in the tracked classes.
class hkTrackerLayoutCalculator : public hkReferencedObject
{
public:
    ~hkTrackerLayoutCalculator() override;

    void clear();  // compared: 0xac2b20

    PointerTable_ac2b20<hkReferencedObject*> layouts;       // 10, guess: the layouts that were made, by type
    hkPointerMap                             unk20;         // 20
    hkRefPtr<hkReferencedObject>             unk30;         // 30
    NamedObjectMap_ac2b20                    namedObjects;  // 38
    hkPointerMap                             unk50;         // 50
};
static_assert(offsetof(hkTrackerLayoutCalculator, layouts) == 0x10, "hkTrackerLayoutCalculator::layouts offset");
static_assert(offsetof(hkTrackerLayoutCalculator, namedObjects) == 0x38, "hkTrackerLayoutCalculator::namedObjects offset");
static_assert(sizeof(hkTrackerLayoutCalculator) == 0x60, "hkTrackerLayoutCalculator size");
