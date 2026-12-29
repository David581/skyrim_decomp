// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through the included bscore/BSTHashMap4b6800.h).
// Code origin: written from the pinned image listing; the table is that of the merged bscore/BSTHashMap4b6800.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HashKey is treated as adapted; the HashKey of the included bscore/BSTHashMap4b6800.h has the same shape
// NamedObjects_1f3eb0, NamedObject_1f3eb0, ObjectNames_1f3eb0: STANDIN GUESS(low); the merged FreeFunction_1f3c40.h calls the owner LookupTable_1f3c40 and this function Lookup_1f3eb0, the merged Obj1f3e30.h has the insertion of the same owner
// NamedObjects_1f3eb0::Take, count, objects, unk00, names, Clear, key, second, a_name, a_key, a_left, a_right, hash, taken: GUESS(low)
// FixedStr_1f3c40, FixedStrCI_1f3c40, data, BSTHashMap4b6800, RemoveAt, CRC32Calculator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"
#include "unmapped/support/FreeFunction_1f3c40.h"

// Hashes the address of the pooled text.
inline std::uint32_t HashKey(const FixedStrCI_1f3c40& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.data));
    return hash;
}

// Equal texts share one pooled address.
inline bool operator==(const FixedStrCI_1f3c40& a_left, const FixedStrCI_1f3c40& a_right)
{
    return a_left.data == a_right.data;
}

// The two names of an object. guess: the first one is the key, since the merged insertion at 0x1f3e30 passes the number at 28 on as the key.
struct ObjectNames_1f3eb0
{
    // Makes both names the shared empty text.
    void Clear()
    {
        key = FixedStrCI_1f3c40();
        second = FixedStrCI_1f3c40();
    }

    FixedStrCI_1f3c40 key;     // 00
    FixedStrCI_1f3c40 second;  // 08
};
static_assert(sizeof(ObjectNames_1f3eb0) == 0x10, "ObjectNames_1f3eb0 size");

// What the owner keeps. guess: DataA1f3e30 of the merged Obj1f3e30.h, or an object that one of its virtual functions gives.
struct NamedObject_1f3eb0
{
    std::uint64_t      unk00[5];  // 00
    ObjectNames_1f3eb0 names;     // 28
};
static_assert(offsetof(NamedObject_1f3eb0, names) == 0x28, "NamedObject_1f3eb0::names offset");

// Objects by their name, and how many there are.
class NamedObjects_1f3eb0
{
public:
    // Gives the object of a name and takes it out; null when there is none.
    NamedObject_1f3eb0* Take(const FixedStrCI_1f3c40& a_name);  // compared: 0x1f3eb0

    std::uint32_t                                            count;    // 00
    BSTHashMap4b6800<FixedStrCI_1f3c40, NamedObject_1f3eb0*> objects;  // 08
};
static_assert(sizeof(NamedObjects_1f3eb0) == 0x38, "NamedObjects_1f3eb0 size");
