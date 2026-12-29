// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names, also through hkReferencedObject_af3a50.h and hkCustomAttributes_ab1590.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkbVariableValueSet: EXE_RTTI STANDIN; declared again because the merged headers of this class build on the hkArray of bshavok/hkArray.h, which has no assignment; this function expands one in place
// hkbVariableValueSet::Copy, a_other, hkbVariableValue::value: GUESS(low); as in the merged hkbVariableValueSet_adfe00.h
// wordVariableValues, quadVariableValues, variantVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableValue: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged headers that have it bring another hkReferencedObject
// hkRefVariant: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged hkRefVariant_bfab20.h has no constructor from an hkVariant
// a_variant, DestroySurplus, AppendCopies, Resize, a_array, a_numElements, a_fill, surplus, added, numAdded, i, none, empty: GUESS(low)
// The constructor at 0xbfaa40 is merged as the copy constructor of hkRefPtr_bfaa40; Tablecc7090.h declares it as here
// hkVariant, m_object, m_class: from bshavok/hkCustomAttributes_ab1590.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkCustomAttributes_ab1590.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// The bits of an int, a float or a bool.
struct hkbVariableValue
{
    std::int32_t value;  // 00
};

// A counted reference to the object of a variant.
class hkRefVariant : public hkRefPtr<hkReferencedObject>
{
public:
    explicit hkRefVariant(const hkVariant& a_variant);  // callee at 0xbfaa40, declared only
};
static_assert(sizeof(hkRefVariant) == 0x8, "hkRefVariant size");

class hkbVariableValueSet : public hkReferencedObject
{
public:
    // Takes over the words and the vectors of another set and the number of its variants.
    void Copy(const hkbVariableValueSet* a_other);  // compared: 0xadc1a0

    hkArray<hkbVariableValue> wordVariableValues;     // 10
    hkArray<hkVector4>        quadVariableValues;     // 20
    hkArray<hkRefVariant>     variantVariableValues;  // 30
};
static_assert(offsetof(hkbVariableValueSet, wordVariableValues) == 0x10, "hkbVariableValueSet::wordVariableValues offset");
static_assert(offsetof(hkbVariableValueSet, quadVariableValues) == 0x20, "hkbVariableValueSet::quadVariableValues offset");
static_assert(offsetof(hkbVariableValueSet, variantVariableValues) == 0x30, "hkbVariableValueSet::variantVariableValues offset");
static_assert(sizeof(hkbVariableValueSet) == 0x40, "hkbVariableValueSet size");
