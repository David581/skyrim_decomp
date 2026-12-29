// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string wrapper follows the merged bscore/NonNullFixedString_bda0f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor of NonNullFixedString_bdf060, from this project's merged bscore/NonNullFixedString_bda0f0.h
// NonNullFixedString_bdf060: STANDIN GUESS(low); the class of the merged bscore/NonNullFixedString_bda0f0.h, whose header brings another BSFixedString than the table header
// GetEmptyString: GUESS(low); the name of the same merged header
// BSTScatterTable, SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h, labelled there
// StringIndexTraits_bdf060, StringIndexTable_bdf060, StringIndexTable_bdf060::SetAt, StringIndexMap_bdf060, IndexStringsbdf060, unk00, table, a_strings, a_map, a_unused, a_key, a_value, a_previous, name, index, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"
#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkStringPtr_aa7850.h"

// The string without characters that stands in for a missing name.
const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A string that is never null: a missing text gives the empty string.
class NonNullFixedString_bdf060 : public BSFixedString
{
public:
    explicit NonNullFixedString_bdf060(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString());
        }
    }
};

// The types of a table from names to numbers.
struct StringIndexTraits_bdf060
{
    typedef BSFixedString                         KeyType;
    typedef std::int32_t                          ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// A table from names to numbers.
class StringIndexTable_bdf060 : public BSTScatterTable<StringIndexTraits_bdf060>
{
public:
    // Stores the value under the key, in place of one already there.
    // noinline: own body at 0xbe2ad0, compared in the merged ScatterTable_be2ad0.cpp; 0xbdf060 calls it out of line
    __declspec(noinline) bool SetAt(const BSFixedString& a_key, const std::int32_t& a_value, NoOpPreviousValueFunctor& a_previous)
    {
        return SetAtImpl(a_key, a_value, a_previous);
    }
};

// A map from names to numbers.
class StringIndexMap_bdf060
{
public:
    std::uint64_t           unk00;  // 00
    StringIndexTable_bdf060 table;  // 08
};
static_assert(offsetof(StringIndexMap_bdf060, table) == 0x08, "StringIndexMap_bdf060::table offset");

// Fills the map with the place of every string in the array. The only caller, at 0xbcd4cf, passes a third pointer that is not read.
void IndexStringsbdf060(const hkArray<hkStringPtr>& a_strings, StringIndexMap_bdf060& a_map, void* a_unused);  // compared: 0xbdf060
