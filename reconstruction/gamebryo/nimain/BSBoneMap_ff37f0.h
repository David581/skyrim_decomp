// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the iterators follow the merged bsscript/BSTScatterTableBase_9eb170.h, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSBoneMap::IsEqual, BoneMapCompareFunc::operator(), BSTHashMap::GetAt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_d_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_d_o2.cpp:572
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSBoneMap, BSBoneMap::IsEqual, NiExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneMapCompareFunc, mBoneNames, rOtherMap, bEqual, BSTHashMap, NiAVObject, NiObject, BSFixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableBase, ForEachImpl, QKey, QValue, BSContainer::ForEachResult, GetOccupied, ConstIterator, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map)
// CalcHash_ce25f0, Stop, Continue, Entry, key, value, current, end, capacity, sentinel, entries, a_key, a_value, a_other, a_functor, a_start, a_end, a_current, a_hash, IsEqual_ef9960, the unk members, GetAt: GUESS(low)
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// next: GUESS(low); CommonLib's hash map calls the struct entry_type
// NiExtraData::_refCount, NiExtraData::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first is a member of NiRefObject there
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

// The hash of a pointer value; callee at 0xce25f0.
void CalcHash_ce25f0(std::uint32_t* a_hash, const void* a_key);

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        Stop,
        Continue
    };
}

// A pooled string; equal strings share one address.
struct BSFixedString
{
    bool operator==(const BSFixedString& a_other) const
    {
        return data == a_other.data;
    }

    const char* data;  // 00
};

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    // Looks a key up; the value is written only when the key is there.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        std::uint32_t hash;
        CalcHash_ce25f0(&hash, a_key.data);
        const Entry* found = nullptr;
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        found = entry;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        if (found) {
            a_value = found->value;
            return true;
        }
        return false;
    }

    // Visits every occupied entry until the functor asks to stop.
    template <class Functor>
    BSContainer::ForEachResult ForEachImpl(Functor& a_functor) const
    {
        ConstIterator it;
        ConstIterator end;
        it = BeginImpl();
        end = EndImpl();
        auto result = BSContainer::ForEachResult::Continue;
        while (it != end && result == BSContainer::ForEachResult::Continue) {
            result = a_functor((*it).QKey(), (*it).QValue());
            ++it;
        }
        return result;
    }

private:
    struct Entry
    {
        const Key& QKey() const { return key; }
        const Value& QValue() const { return value; }

        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        if (entries) {
            const Entry* last = entries + capacity;
            first = ConstIterator(GetOccupied(entries, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        ConstIterator last;
        if (entries) {
            last = ConstIterator(entries + capacity, entries + capacity);
        } else {
            last = ConstIterator();
        }
        return last;
    }

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint64_t unk08;     // 08
    const Entry*  sentinel;  // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    std::uint64_t                   unk00;  // 00
    BSTScatterTableBase<Key, Value> table;  // 08
};
static_assert(sizeof(BSTHashMap<BSFixedString, NiAVObject*>) == 0x30, "BSTHashMap size");

class NiObject
{
public:
    virtual ~NiObject();
};

class NiExtraData : public NiObject
{
public:
    bool IsEqual_ef9960(NiObject* a_object);  // callee at 0xef9960

    std::uint32_t _refCount;  // 08
    const char* name;         // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Checks each bone against the map of another bone map.
class BoneMapCompareFunc
{
public:
    explicit BoneMapCompareFunc(const BSTHashMap<BSFixedString, NiAVObject*>& a_other) : rOtherMap(a_other), bEqual(false) {}

    BSContainer::ForEachResult operator()(const BSFixedString& a_key, NiAVObject* a_value)
    {
        NiAVObject* other;
        bEqual = rOtherMap.table.GetAt(a_key, other) && other == a_value;
        return bEqual ? BSContainer::ForEachResult::Continue : BSContainer::ForEachResult::Stop;
    }

    const BSTHashMap<BSFixedString, NiAVObject*>& rOtherMap;  // 00
    bool                                          bEqual;     // 08
};

// The bones of a skeleton by name.
class BSBoneMap : public NiExtraData
{
public:
    bool IsEqual(NiObject* a_object);  // compared: 0xff37f0

    BSTHashMap<BSFixedString, NiAVObject*> mBoneNames;  // 18
};
static_assert(offsetof(BSBoneMap, mBoneNames) == 0x18, "BSBoneMap::mBoneNames offset");
static_assert(sizeof(BSBoneMap) == 0x48, "BSBoneMap size");
