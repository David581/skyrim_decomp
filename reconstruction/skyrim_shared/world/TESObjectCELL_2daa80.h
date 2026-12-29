// Source exposure: mixed (community declarations; the Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below and from the merged map template named under Adapted bodies; layouts, offsets and slots from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetHandle from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_2_f2.cpp (CC0-1.0); NiPointer::operator= from include/NiPointer.h of the same project; NiTMap::GetFirstPos and NiTMap::GetNext from NiTMapBase in bssystem/NiStream_ee3980.h of this repository, which cites its Fallout: New Vegas and Fallout 3 sources; here GetNext gives no key
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_2_f2.cpp:118 TESObjectREFR::GetHandle
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:32 NiPointer::operator=
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_e_f4.cpp:289 resembles TESObjectREFR::GetHandle (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// NiTMap, NiTMapItem, value_type, next, first, second, hash_function, _capacity, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bssystem/NiStream_ee3980.h, bscore/BSScrapMap_1edcb0.h and gamebryo/nimain/NiTMapBase_2d6430.h define NiRefObject, NiPointer or BSPointerHandle in another way and do not compile beside TESObjectCELL_2bd4b0.h
// GetFirstPos, GetNext, a_pos, a_val, item, start, i: from bssystem/NiStream_ee3980.h, labelled there
// _size: GUESS(low); the name of the merged map headers
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again: the merged handle classes have no copy constructor of their own, do not compile beside TESObjectCELL_2bd4b0.h, or, in skyrim_shared/refs/BSPointerHandle_7ec1f0.h, bring a BSHandleRefObject with a volatile count, which the read of the count in this function does not fit
// ObjectRefHandle, GetHandle, TESObjectREFR::GetMultiBoundRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, TESObjectREFR::Get3D2, BSPointerHandle::a_rhs, NiTMap::a_key: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view up to slot 0x70. The merged skyrim_shared/refs/TESObjectREFR_532c50.h has the same slot, but its handle has no copy constructor, and accepted units depend on that
// TESForm: from skyrim_shared/forms/TESForm_180a90.h, labelled there; BSHandleRefObject, refCount, kRefCountMask: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// TESObjectCELL, BSMultiBoundNode, MultiBoundRefMap: from skyrim_shared/world/TESObjectCELL_2bd4b0.h, labelled there
// RefHandleCreator, RefHandleCreator::Create: GUESS(low) STANDIN; the names of the merged skyrim_shared/refs/RefHandleCreator_17e640.h, which returns its own RefHandle and defines TESForm and TESObjectREFR again
// g_nullHandle219e55c, BSPointerHandle::handle, kBoundInside, a_object, old, incoming, UnkNN: GUESS(low); NN is the number of the virtual slot
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_180a90.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/world/TESObjectCELL_2bd4b0.h"

// The assignment from another counted pointer in full, as Fallout 4 has it and as the merged gamebryo/nimain/NiTMapBase_2d6430.h has it for the same map.
// The shared NiPointer.h passes it on to the assignment from a plain pointer, and the bytes of accepted units depend on that.
template <>
inline NiPointer<BSMultiBoundNode>& NiPointer<BSMultiBoundNode>::operator=(const NiPointer<BSMultiBoundNode>& a_rhs)
{
    if (_ptr != a_rhs._ptr) {
        BSMultiBoundNode* const old = _ptr;
        BSMultiBoundNode* const incoming = a_rhs._ptr;
        if (incoming) {
            incoming->IncRefCount();
        }
        _ptr = incoming;
        if (old) {
            old->DecRefCount();
        }
    }
    return *this;
}

// What BSMultiBoundShape::CheckBound answers for a bound that lies wholly inside the shape.
constexpr std::uint32_t kBoundInside = 2;

// Names a placed object by a number, so that the holder does not keep it alive.
// RULE-EXCEPTION: R1, no merged handle class fits here, see the label line of BSPointerHandle; the map passes its key by address, so the handle has a copy constructor.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};
static_assert(sizeof(BSPointerHandle<TESObjectREFR>) == 0x4, "BSPointerHandle size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle g_nullHandle219e55c;  // external: 0x219e55c, the handle of no reference

// Hands out the handle of an object, making one when it has none. Partial view.
template <class T>
class RefHandleCreator
{
public:
    static BSPointerHandle<T> Create(T* a_object);  // external: 0x17e640
};

// Something placed in the world. Partial view: its bases, one virtual function and the calls that the cell needs.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    // The reference whose multi-bound this one was placed in, or null.
    TESObjectREFR* GetMultiBoundRef() const;  // external: 0x301da0

    // The handle of the reference; one that nobody references any more gets the null handle.
    ObjectRefHandle GetHandle()
    {
        if ((refCount & kRefCountMask) == 0) {
            return g_nullHandle219e55c;
        }
        return RefHandleCreator<TESObjectREFR>::Create(this);
    }
};

// One entry of a map and the link to the next entry of its bucket.
template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 10
};

// A hash table with one linked list of items for each bucket. Partial view: only the walk over all items.
template <class Key, class T>
class NiTMap
{
public:
    using value_type = NiTMapItem<Key, T>;

    virtual ~NiTMap();                                     // 00
    virtual std::uint32_t hash_function(Key a_key) const;  // 01

    // The first item of the first bucket that has one, or null for an empty map.
    value_type* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < _capacity; ++i) {
            if (_data[i]) {
                return _data[i];
            }
        }
        return nullptr;
    }

    // Gives the value at a_pos and moves a_pos to the next item, or to null after the last.
    void GetNext(value_type*& a_pos, T& a_val) const
    {
        value_type* const item = a_pos;
        a_val = item->second;
        if (item->next) {
            a_pos = item->next;
            return;
        }
        const std::uint32_t start = hash_function(item->first) + 1;
        for (std::uint32_t i = start; i < _capacity; ++i) {
            if (_data[i]) {
                a_pos = _data[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
    std::uint32_t _size;      // 18
};
static_assert(sizeof(MultiBoundRefMap) == 0x20, "MultiBoundRefMap size");
static_assert(sizeof(MultiBoundRefMap::value_type) == 0x18, "MultiBoundRefMap item size");
