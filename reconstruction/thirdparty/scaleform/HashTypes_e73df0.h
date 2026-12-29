// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted; the string helpers and the hash follow the community header cited below, and the map type follows the merged thirdparty/scaleform/HashTypes_e74a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e73df0, Table: GUESS(low) STANDIN; the map of HashTypes_e74a50 declared again, because the merged value types its first three numbers as integers and its hash reads the text and the size in one step
// Value, unk00, unk08, unk0C, unk10, unk14: GUESS(low) STANDIN; three floats and a word, as the callers 0xe74650 and 0xe747a0 pass them
// GetText, GetSize, a_string: GUESS(low); data and size of the community GString, whose copy in HeapString.h leaves them out
// operator==, a_lhs, a_rhs, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in GString there
// NoCaseHashFunctor, a_src: GUESS(low) STANDIN; the hash does what the member of the community GString with this name does
// GHash, AutoHashAllocator, HeapString, LocalHeapString, GetDesc, kSizeMask, UPInt: from GHashSetBase.h and HeapString.h in thirdparty/scaleform, labelled there
// Adapted bodies: NoCaseHashFunctor::operator() and operator== from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GString.h (MIT), the comparison without its test for equal addresses; Value::operator= from thirdparty/scaleform/HashTypes_e74a50.h of this repository (MIT)
#pragma once

#include <cstdint>
#include <cstring>

#include "GHashSetBase.h"
#include "HeapString.h"

// Returns the text of a string.
inline const char* GetText(const HeapString& a_string)
{
    return a_string.GetDesc()->data;
}

// Returns the number of bytes in the text of a string.
inline UPInt GetSize(const HeapString& a_string)
{
    return a_string.GetDesc()->capacity & HeapString::kSizeMask;
}

// Tells whether two strings have the same text.
inline bool operator==(const HeapString& a_lhs, const HeapString& a_rhs)
{
    return std::strcmp(GetText(a_lhs), GetText(a_rhs)) == 0;
}

// A map from a string to a string with three floats and a word.
struct HashTypes_e73df0
{
    // Hashes a string without regard to upper and lower case.
    struct NoCaseHashFunctor
    {
        UPInt operator()(const HeapString& a_data) const
        {
            return GString::BernsteinHashFunctionCIS(GetText(a_data), GetSize(a_data));
        }
    };

    // What the map keeps for a key. The assignment is written out because it takes the last member before the two in the
    // middle.
    struct Value
    {
        void operator=(const Value& a_src)
        {
            unk00 = a_src.unk00;
            unk08 = a_src.unk08;
            unk14 = a_src.unk14;
            unk0C = a_src.unk0C;
            unk10 = a_src.unk10;
        }

        HeapString    unk00;  // 00
        float         unk08;  // 08
        float         unk0C;  // 0C
        float         unk10;  // 10
        std::uint32_t unk14;  // 14
    };
    static_assert(sizeof(Value) == 0x18, "Value size");

    using Table = GHash<LocalHeapString, Value, NoCaseHashFunctor, AutoHashAllocator<0x2>>;  // compared: 0xe73df0, 0xe748f0
};
