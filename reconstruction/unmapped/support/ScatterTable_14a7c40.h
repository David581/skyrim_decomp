// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: the table code is adapted from its twin 0x11965d0 (unmapped/support/ScatterTable_11965d0), itself a twin of 0x62b560 (unmapped/support/ScatterTable_62b560) and adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_14a9310.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_14a7c40::Insert: SIBLING(fo4-private@1b765c70, author-permission); through the adapted unit, which gives this source for its free-slot search
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64, Function14a9310, ScatterTable14a9310, GetNewEntry: labelled in FreeFunction_14a9310.h
// ScatterTable_14a7c40, KeyValue_14a7c40, Pair, Entry_14a7c40, BSFixedString, BSFixedString::Copy, value, TableString_14a7c40, Text, FindValue, NoOpPreviousValueFunctor_14a7c40, HashOf_14a7c40, Entries, Sentinel, TakeFreeEntry: GUESS(low)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
#pragma once

#include "unmapped/support/FreeFunction_14a9310.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// A pooled string handle.
struct BSFixedString
{
    BSFixedString(const BSFixedString& arOther);  // callee at 0xeb1040
    ~BSFixedString();                             // callee at 0xeb1100
    void Copy(const BSFixedString& arOther);      // callee at 0xeb11e0

    const char* value;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The string an entry keeps, as its key or as its value; its destructor at 0x1c69f0 only runs that of the pooled string.
struct TableString_14a7c40
{
    explicit TableString_14a7c40(const BSFixedString& arText) : Text(arText) {}

    BSFixedString Text;  // 00
};

// The checksum of a key's string handle.
inline std::uint32_t HashOf_14a7c40(const BSFixedString& arKey)
{
    std::uint32_t uiCRC;
    CRC32Calculator::SizeOf64(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arKey));
    return uiCRC;
}

struct KeyValue_14a7c40
{
    KeyValue_14a7c40(const BSFixedString& arKey, const BSFixedString& arValue) : Key(arKey), Value(arValue) {}

    TableString_14a7c40 Key;    // 00
    TableString_14a7c40 Value;  // 08
};
static_assert(sizeof(KeyValue_14a7c40) == 0x10, "KeyValue_14a7c40 size");

struct Entry_14a7c40
{
    Entry_14a7c40(const BSFixedString& arKey, const BSFixedString& arValue, Entry_14a7c40* apNext)
        : Pair(arKey, arValue), pNext(apNext)
    {
    }

    KeyValue_14a7c40 Pair;  // 00
    Entry_14a7c40* pNext;   // 10
};
static_assert(sizeof(Entry_14a7c40) == 0x18, "Entry_14a7c40 size");

// Told about a value before it is replaced; this one does nothing with it.
struct NoOpPreviousValueFunctor_14a7c40
{
};

// A chained table from one pooled string to another.
struct ScatterTable_14a7c40 : public ScatterTable14a9310
{
    template <class F>
    bool SetAtImpl(const BSFixedString& arKey, const BSFixedString& arValue, F& arPreviousValue);

    // Walks the chain from apEntry; when arKey is there, hands out the address of its value.
    bool FindValue(Entry_14a7c40* apEntry, const BSFixedString& arKey, TableString_14a7c40*& arpValue) const
    {
        do {
            if (apEntry->Pair.Key.Text.value == arKey.value) {
                arpValue = &apEntry->Pair.Value;
                return true;
            }
            apEntry = apEntry->pNext;
        } while (apEntry != Sentinel());
        return false;
    }

    // Stores the pair under a hash already computed; false when every slot is taken.
    bool Insert(std::uint32_t auiHash, const BSFixedString& arKey, const BSFixedString& arValue);

    // The merged table types keys and values as plain 64-bit numbers; these give its entries with their strings.
    Entry_14a7c40* Entries() const { return reinterpret_cast<Entry_14a7c40*>(pTable); }
    Entry_14a7c40* Sentinel() const { return reinterpret_cast<Entry_14a7c40*>(pSentinel); }
    Entry_14a7c40* TakeFreeEntry() { return reinterpret_cast<Entry_14a7c40*>(GetNewEntry(pTable)); }
};
