// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream, NiStream, NiTMapBase: EXE_RTTI
// NiTMapItem, NiTMapItem::next, NiTMapItem::first, NiTMapItem::second, NiTMapBase::_capacity, NiTMapBase::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStream::FindRegisteredEntry, NiTMapBase::BucketOf, NiTMapBase::SameKey, NiTMapBase::Lookup, NiTMapBase::unk18, RegistryKey, RegistryValue, g_streamRegistry331c500, unk0C: GUESS(low)
// Adapted bodies: none
// NiTMapBase::Lookup resembles the bucket walk in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:353 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiTMapBase::Item: GUESS(low)
#pragma once

#include <cstdint>

template <class Key, class Value>
struct NiTMapItem
{
    // 00
    NiTMapItem* next;
    // 08
    Key first;
    // 10
    Value second;
};

template <class Key, class Value>
class NiTMapBase
{
public:
    using Item = NiTMapItem<Key, Value>;

    virtual ~NiTMapBase();
    virtual std::uint32_t BucketOf(Key key) const;
    virtual bool SameKey(Key wanted, Key stored) const;

    // Walks the bucket chain for key; on a hit stores the mapped value in found and reports success.
    bool Lookup(Key key, Value& found) const
    {
        const std::uint32_t bucket = BucketOf(key);
        for (Item* entry = _data[bucket]; entry; entry = entry->next) {
            if (SameKey(key, entry->first)) {
                found = entry->second;
                return true;
            }
        }
        return false;
    }

    // 08
    std::uint32_t _capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    Item** _data;
    // 18
    std::uint64_t unk18;
};

using RegistryKey = const char*;
using RegistryValue = void*;

extern NiTMapBase<RegistryKey, RegistryValue>* g_streamRegistry331c500;

class NiStream
{
public:
    virtual ~NiStream();
};

class BSStream : public NiStream
{
public:
    // Looks name up in the process-wide stream registry.
    static RegistryValue FindRegisteredEntry(RegistryKey name);
};
