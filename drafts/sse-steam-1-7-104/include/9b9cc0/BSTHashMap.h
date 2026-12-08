// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTHashMap, BSTHashMapBase, BSTHashMapTraits, BSTDefaultScatterTable, GetAt, SetAt, Remove, Clear, QSize, Swap, ConditionalRemove, ClearEach: SYMBOLS(tesv-2013-map)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the alias in CommonLib uses a different container declaration.
// unk00: GUESS(low) STANDIN; (opaque storage; the historical inheritance and field boundaries are not established for the target).
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"

template <class Key, class Value>
class BSTDefaultScatterTable;

template <class Key, class Value, class Table>
struct BSTHashMapTraits
{
    using key_type = Key;
    using mapped_type = Value;
};

template <class Traits>
class BSTHashMapBase
{
public:
    using Key = typename Traits::key_type;
    using Value = typename Traits::mapped_type;

    BSTHashMapBase();
    ~BSTHashMapBase();
    bool GetAt(const Key& key, Value& value) const;
    bool SetAt(const Key& key, const Value& value);
    bool Remove(const Key& key);
    void Clear(bool releaseStorage);
    std::uint32_t QSize() const;
    void Swap(BSTHashMapBase& other);

    template <class Predicate>
    void ConditionalRemove(Predicate& predicate);

    template <class Visitor>
    void ClearEach(Visitor& visitor, bool releaseStorage);

private:
    std::uint64_t unk00[6];
};

template <class Key, class Value, template <class, class> class Table = BSTDefaultScatterTable>
class BSTHashMap : public BSTHashMapBase<BSTHashMapTraits<Key, Value, Table<Key, Value>>>
{
public:
    BSTHashMap();
};

static_assert(sizeof(BSTHashMap<VMHandle, bool>) == 0x30, "Hash map size");
static_assert(sizeof(BSTHashMap<VMHandle, std::uint32_t>) == 0x30, "Hash map size");
