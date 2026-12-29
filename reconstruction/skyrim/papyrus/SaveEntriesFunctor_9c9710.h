// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; FO4 sibling names labelled below; community headers, sibling sources and sibling names through the included headers bscore/BSStorage.h, bscore/BSTHashMap_3d5c70.h, bscore/ByteOrder.h, bscore/ForEachResult.h, unmapped/support/Owner9c86d0.h and unmapped/support/Owner9c92e0.h, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SaveEntriesFunctor, SavedTable, Table9c9940, Entry9c9940, Owner9c9b90, WriteInOrder, SaveObject: GUESS(low) STANDIN
// GameScript, WriteFormIDToSave: SIBLING(fo4-private@1b765c70, author-permission); the names only, as in the merged skyrim_shared/saveload/BGSNumericIDIndex_9cf9b0.h
// BSStorage, WriteBuffer, BSStorageDefs, ErrorCode, kNone, Reserve, Write, WriteValue, swapBytes, bWriteToBuffer, buffer, curPtr, HashMapTable, BSTHashMap, ScatterTableEntry, GetKey, Value, kStorage, pTable, pCurr, pNext, uiFree, uiSize, ByteOrder, Swap, BSContainer::ForEachResult, kContinue, kStop, Owner9c86d0, Function9c94f0, Saver9c86d0, Saver9c86d0::unk00, unk08, unk10, Owner9c92e0: from the included headers, labelled there
// Begin, ConstIterator, Count, End, EntryType, FirstUsed, ForEach, Owner, SaveEntries, WriteKey, a_end, a_formID, a_functor, a_key, a_object, a_start, a_storage, a_value, cur, end, entries, found, functor, it, keysAreForms, last, ok, result, saved, saver, status, storage, to, Owner9c9b90::unk00: GUESS(low)
// Adapted bodies: SavedTable::Begin, End, FirstUsed and ForEach from BSTHashMap::BeginImpl, EndImpl, GetOccupied and ForEachImpl in bscore/BSTHashMap_3d5c70.h; WriteInOrder from BSStorage::WriteValue in bscore/BSStorage.h; SaveObject from Owner9c86d0::Function9c86d0 in unmapped/support/Owner9c86d0.cpp (all this project).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSStorage.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/ByteOrder.h"
#include "bscore/ForEachResult.h"
#include "unmapped/support/Owner9c86d0.h"
#include "unmapped/support/Owner9c92e0.h"

namespace GameScript
{
    // guess: writes a form number so that it still means the same form when the load order has changed.
    bool WriteFormIDToSave(BSStorage& a_storage, std::uint32_t a_formID);  // callee at 0x9cf9b0
}

// The table of a map, with a walk that the functor can end.
template <class K, class V>
class SavedTable : public HashMapTable<K, V>
{
public:
    using EntryType = ScatterTableEntry<K, V>;
    using ConstIterator = typename BSTHashMap<K, V>::ConstIterator;

    // The first used entry.
    ConstIterator Begin() const
    {
        const EntryType* cur = nullptr;
        const EntryType* end = nullptr;
        if (this->kStorage.pTable) {
            end = this->kStorage.pTable + this->uiSize;
            cur = FirstUsed(this->kStorage.pTable, end);
        }
        return ConstIterator(cur, end);
    }

    // The place after the last entry.
    ConstIterator End() const
    {
        const EntryType* const end = this->kStorage.pTable ? this->kStorage.pTable + this->uiSize : nullptr;
        return ConstIterator(end, end);
    }

    // Hands the key and the value of each used entry to the functor until it says stop. Returns its last answer.
    template <class F>
    BSContainer::ForEachResult ForEach(F& a_functor) const
    {
        ConstIterator              it = Begin();
        const ConstIterator        last = End();
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        for (; it != last && result == BSContainer::ForEachResult::kContinue; ++it) {
            result = a_functor(it.pCurr->GetKey(), it.pCurr->Value);
        }
        return result;
    }

    // The number of used entries.
    std::uint32_t Count() const { return this->uiSize - this->uiFree; }

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* FirstUsed(const EntryType* a_start, const EntryType* a_end)
    {
        bool             found = false;
        const EntryType* cur = a_start;
        while (!found && cur < a_end) {
            if (cur->pNext) {
                found = true;
            } else {
                ++cur;
            }
        }
        return cur;
    }
};

// Writes a value in the byte order of the storage, through the buffer when there is one. The caller's variable is left in that order.
template <class T>
inline BSStorageDefs::ErrorCode WriteInOrder(BSStorage& a_storage, T& a_value)
{
    if (a_storage.swapBytes) {
        ByteOrder::Swap(a_value);
    }
    BSStorageDefs::ErrorCode status;
    if (a_storage.bWriteToBuffer && a_storage.buffer) {
        status = a_storage.Reserve(sizeof(a_value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = a_storage.buffer;
            std::memcpy(to->curPtr, &a_value, sizeof(a_value));
            to->curPtr += sizeof(a_value);
        }
    } else {
        status = a_storage.Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    return status;
}

// Writes the entries of a map from numbers to objects: the number, then the object. Stops at the first one that cannot be written.
template <class T>
struct SaveEntriesFunctor
{
    // Writes one entry and tells the walk whether to go on.
    BSContainer::ForEachResult operator()(std::uint32_t a_key, T* const& a_object)
    {
        if (keysAreForms) {
            ok = ok && GameScript::WriteFormIDToSave(*storage, a_key);
        } else {
            ok = ok && WriteKey(a_key);
        }
        ok = ok && a_object && SaveObject(*storage, *a_object);
        return ok ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    // Writes a number in the byte order of the storage.
    bool WriteKey(std::uint32_t a_key) { return WriteInOrder(*storage, a_key) == BSStorageDefs::ErrorCode::kNone; }

    bool       ok;            // 00
    bool       keysAreForms;  // 01
    BSStorage* storage;       // 08
};

class Entry9c9940;

// The table of a map inside of an object that is saved.
class Table9c9940 : public SavedTable<std::uint32_t, Entry9c9940*>
{
public:
    BSContainer::ForEachResult SaveEntries(SaveEntriesFunctor<Entry9c9940>& a_functor) const;  // callee at 0x9c9940
};

// An object with a map of its own.
class Owner9c9b90
{
public:
    std::uint8_t unk00[0x10];  // 00
    Table9c9940  entries;      // 10
};
static_assert(offsetof(Owner9c9b90, entries) == 0x10, "Owner9c9b90::entries sits at 0x10");

// Writes a value of the object and then its entries; tells whether all of it worked. guess: the value is the number of entries.
template <class Owner>
inline bool SaveObject(BSStorage& a_storage, Owner& a_object)
{
    bool saved = a_storage.WriteValue(a_object.unk08.unk10) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        Saver9c86d0 saver{ true, &a_storage };
        a_object.unk08.Function9c94f0(saver);
        saved = saver.unk00;
    }
    return saved;
}

// The same for an object with a map of its own.
inline bool SaveObject(BSStorage& a_storage, Owner9c9b90& a_object)
{
    bool saved = a_storage.WriteValue(a_object.entries.Count()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveEntriesFunctor<Entry9c9940> functor{ true, false, &a_storage };
        a_object.entries.SaveEntries(functor);
        saved = functor.ok;
    }
    return saved;
}
