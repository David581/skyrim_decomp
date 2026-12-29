// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142090000_d_o2.cpp:1755 resembles ConstIterator::IsEnd (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_a_f4.cpp:242 resembles ConstIterator::operator== (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/frondengine_ob1_variant.cpp:28376 resembles ConstIterator::operator!= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421291f0.cpp:259 resembles ConstIterator::operator!= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421c9220.cpp:896 resembles ConstIterator::operator-> (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421291f0.cpp:298 resembles HashSetBase::End (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1422df660.cpp:554 resembles HashSetBase::End (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420797a0.cpp:232 resembles HashSetBase::FindAlt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142150000_a_f4.cpp:205 resembles HashSetBase::FindAlt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14208be80.cpp:403 resembles HashSetBase::E (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142190000_2_f4.cpp:164 resembles HashSetBase::findIndexAlt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_b_o2.cpp:776 resembles HashSetBase::findIndexCore (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_9_f4.cpp:1151 (NodeHashF::operator(), adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421fe8e0.cpp:646 resembles Hash::End (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420797a0.cpp:386 resembles Hash::Find (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_9_f4.cpp:1394 (HashOp::operator(), adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_4_o2.cpp:294 resembles ResourceHandle::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421f98f0.cpp:1067 resembles ResourceLocker::ResourceLocker (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421f98f0.cpp:1076 resembles ResourceLocker::~ResourceLocker (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421fd760.cpp:1176 resembles LoadTaskData::GetResourceHandle (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_9_f4.cpp:1697
// Scaleform, GFx, MovieDataDef, LoadTaskData, MovieLoadState, LS_Uninitialized, LS_LoadingFrames, LS_LoadFinished, LS_LoadCanceled, LS_LoadError, LoadState, ResourceLock, ResourceHash, Resources, ResourceLocker, pLoadData, GetResourceHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ResourceId, Id, HashOp, ResourceHandle, HandleType, RH_Pointer, RH_Index, HType, BindIndex, pResource: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashNode, NodeHashF, First, Second, HashsetNodeEntry, NextInChain, Value, HashSetBase, TableType, EntryCount, SizeMask, ConstIterator, Iterator, IsEnd, pHash, Index, pTable, E, End, FindAlt, findIndexAlt, findIndexCore, Hash, mHash, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Resource: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view
// AddRef, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GLock: from thirdparty/scaleform/GFxMovieDataDef_d80be0.h, labelled there
// unk000, unk0D8, a_handle, a_id, a_src, a_loadData, a_node, a_hash, a_index, a_other, a_key, a_hashValue, lock, found, IsEmpty, id, index, entry, hashValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxMovieDataDef_d80be0.h"

namespace Scaleform
{
// A hash table in one block: the table header with the entries behind it. Entries whose hashes meet form a chain.
template <class Elem, class HashFn, class AltHashFn, class Entry>
class HashSetBase
{
public:
    using SelfType = HashSetBase<Elem, HashFn, AltHashFn, Entry>;

    struct TableType
    {
        std::uint64_t EntryCount;  // 00
        std::uint64_t SizeMask;    // 08
    };

    // A place in the table; every place past the end is the same end.
    class ConstIterator
    {
    public:
        ConstIterator(const SelfType* a_hash, std::int64_t a_index) : pHash(a_hash), Index(a_index) {}

        bool IsEnd() const { return pHash == nullptr || pHash->pTable == nullptr || Index > static_cast<std::int64_t>(pHash->pTable->SizeMask); }

        bool operator==(const ConstIterator& a_other) const
        {
            if (IsEnd() && a_other.IsEnd()) {
                return true;
            }
            return pHash == a_other.pHash && Index == a_other.Index;
        }
        bool operator!=(const ConstIterator& a_other) const { return !(*this == a_other); }

        const Elem* operator->() const { return &pHash->E(Index).Value; }

        const SelfType* pHash;  // 00
        std::int64_t    Index;  // 08
    };

    struct Iterator : public ConstIterator
    {
        Iterator(const SelfType* a_hash, std::int64_t a_index) : ConstIterator(a_hash, a_index) {}
    };

    Iterator      End() { return Iterator(nullptr, 0); }
    ConstIterator End() const { return const_cast<SelfType*>(this)->End(); }

    template <class QueryT>
    Iterator FindAlt(const QueryT& a_key)
    {
        const std::int64_t index = findIndexAlt(a_key);
        if (index >= 0) {
            return Iterator(this, index);
        }
        return Iterator(nullptr, 0);
    }

    template <class QueryT>
    ConstIterator FindAlt(const QueryT& a_key) const
    {
        return const_cast<SelfType*>(this)->FindAlt(a_key);
    }

    const Entry& E(std::uint64_t a_index) const { return *(reinterpret_cast<const Entry*>(pTable + 1) + a_index); }

    TableType* pTable;  // 00

private:
    template <class QueryT>
    std::int64_t findIndexAlt(const QueryT& a_key) const
    {
        if (pTable == nullptr) {
            return -1;
        }
        const std::uint64_t hashValue = AltHashFn()(a_key) & pTable->SizeMask;
        return findIndexCore(a_key, hashValue);
    }

    // Walks the chain of a hash value; -1 when the key is not in it.
    template <class QueryT>
    std::int64_t findIndexCore(const QueryT& a_key, std::uint64_t a_hashValue) const
    {
        std::uint64_t index = a_hashValue;
        const Entry*  entry = &E(index);
        if (entry->IsEmpty() || (HashFn()(entry->Value) & pTable->SizeMask) != index) {
            return -1;
        }
        for (;;) {
            if ((HashFn()(entry->Value) & pTable->SizeMask) == a_hashValue && entry->Value == a_key) {
                return index;
            }
            index = entry->NextInChain;
            if (index == static_cast<std::uint64_t>(-1)) {
                break;
            }
            entry = &E(index);
        }
        return -1;
    }
};

// A key with its value.
template <class KeyT, class ValT, class HashFn>
struct HashNode
{
    struct NodeHashF
    {
        std::uint64_t operator()(const HashNode& a_node) const { return HashFn()(a_node.First); }
    };

    bool operator==(const KeyT& a_key) const { return First == a_key; }

    KeyT First;
    ValT Second;
};

template <class Elem>
class HashsetNodeEntry
{
public:
    bool IsEmpty() const { return NextInChain == -2; }

    std::int64_t NextInChain;  // 00
    Elem         Value;        // 08
};

template <class KeyT, class ValT, class HashFn>
class Hash
{
public:
    using NodeT = HashNode<KeyT, ValT, HashFn>;
    using SetType = HashSetBase<NodeT, typename NodeT::NodeHashF, HashFn, HashsetNodeEntry<NodeT>>;
    using ConstIterator = typename SetType::ConstIterator;

    ConstIterator End() const { return mHash.End(); }
    ConstIterator Find(const KeyT& a_key) const { return mHash.FindAlt(a_key); }

    SetType mHash;  // 00
};

namespace GFx
{
class Resource
{
public:
    void AddRef();   // callee at 0xd077d0
    void Release();  // callee at 0xd07fb0
};

// The number under which a movie file knows one of its resources.
class ResourceId
{
public:
    ResourceId(const ResourceId& a_src) : Id(a_src.Id) {}

    bool operator==(const ResourceId& a_other) const { return Id == a_other.Id; }

    class HashOp
    {
    public:
        std::uint64_t operator()(const ResourceId& a_id) const
        {
            const std::uint64_t id = a_id.Id;
            return id ^ (id >> 8);
        }
    };

    std::uint32_t Id;  // 00
};

// Either a resource itself or its place in the table of imported ones.
class ResourceHandle
{
public:
    enum HandleType
    {
        RH_Pointer = 0,
        RH_Index = 1
    };

    // Takes over the other handle's resource and lets go of the one held before.
    ResourceHandle& operator=(const ResourceHandle& a_src)
    {
        if (a_src.HType == RH_Pointer && a_src.pResource) {
            a_src.pResource->AddRef();
        }
        if (HType == RH_Pointer && pResource) {
            pResource->Release();
        }
        HType = a_src.HType;
        pResource = a_src.pResource;
        return *this;
    }

    HandleType HType;  // 00
    union
    {
        std::uint32_t BindIndex;  // 08
        Resource*     pResource;  // 08
    };
};
static_assert(sizeof(ResourceHandle) == 0x10, "ResourceHandle size");

namespace MovieDataDef
{
enum MovieLoadState
{
    LS_Uninitialized,
    LS_LoadingFrames,
    LS_LoadFinished,
    LS_LoadCanceled,
    LS_LoadError
};

// Partial view of what the loading of a movie fills in.
class LoadTaskData
{
public:
    using ResourceHash = Hash<ResourceId, ResourceHandle, ResourceId::HashOp>;

    // Holds the lock of the resource table for its scope, but only while the movie is still loading.
    struct ResourceLocker
    {
        explicit ResourceLocker(const LoadTaskData* a_loadData)
        {
            pLoadData = nullptr;
            if (a_loadData->LoadState < LS_LoadFinished) {
                pLoadData = a_loadData;
                pLoadData->ResourceLock.Lock();
            }
        }
        ~ResourceLocker()
        {
            if (pLoadData) {
                pLoadData->ResourceLock.Unlock();
            }
        }

        const LoadTaskData* pLoadData;  // 00
    };

    bool GetResourceHandle(ResourceHandle* a_handle, ResourceId a_id) const;  // compared: 0xd80f70

    std::uint8_t   unk000[0xD4];  // 000
    MovieLoadState LoadState;     // 0D4
    std::uint8_t   unk0D8[0x60];  // 0D8
    mutable GLock  ResourceLock;  // 138
    ResourceHash   Resources;     // 160
};
static_assert(offsetof(LoadTaskData, ResourceLock) == 0x138, "ResourceLock offset");
static_assert(offsetof(LoadTaskData, Resources) == 0x160, "Resources offset");
}
}
}
