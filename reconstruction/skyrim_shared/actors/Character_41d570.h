// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; symbol-file names and sibling sources through included and merged headers).
// Code origin: drafted from the pinned image listing, except the bodies of the scratch array named under Adapted bodies
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::BSScrapArray follows BSTArray::InitialSetup, BSScrapArray::~BSScrapArray follows BSTArray::Clear and BSScrapArray::reserve follows BSTArray::reserve of the merged bscore/BSTArray_3c39c0.h; BSScrapArray::SetSize follows BSTArray::SetSize of the merged bscore/BSTArray_ce0a20.h
// The adapted body of BSScrapArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); through the merged header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e75840.cpp:99 resembles BSScrapArray::reserve (another copy in the sibling, found by the origin check; the body here comes through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (another copy in the sibling, found by the origin check; the body here comes through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_f_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops.cpp:151 resembles BSScrapArray::SetSize (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f2.cpp:231 resembles BSScrapArray::begin (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (found by the origin check; nothing was adapted from it; CC0-1.0)
// ExtraFollower, ExtraFollower::FollowerInfo, actor, intendedFollowDistance, actorFollowers, ExtraDataList, TESObjectREFR, extraList, Actor, Character, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArray::reserve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged bscore/BSTArray_3c39c0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:133 (BSTArray::InitialSetup, through the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136 (BSTArray::Clear, through the merged header; CC0-1.0)
// BSScrapArray::SetSize, SetSize: SIBLING(fo4-private@1b765c70, author-permission); through the merged header
// ExtraDataList::GetFollowerExtra: SYMBOLS(tesv-2013-map)
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function41d570, Function41e000, After41e000, FollowerPosition, distanceSquared, followDistance, radius, BSTArrayAllocatorFunctor: GUESS(low)
// fFollowSpaceBetweenFollowers: OBSERVED; the text that the setting object holds
// a_leader, a_array, a_order, a_low, a_high, a_size, a_count, a_front, a_shift, a_back, a_itemSize, a_allocator, unk00, unk08, unk0C, unk10, unk20, unk30, unk50, unk60: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, NiPointer, NiPoint3, SettingT, Setting, GameSettingCollection: declared and labelled in the included headers
// GetBoundRadius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectREFR::position: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::lock: GUESS(low)
// data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the arrays, and of the array of the followers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_f274e0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

class GameSettingCollection;
extern SettingT<GameSettingCollection> fFollowSpaceBetweenFollowers;  // data at 0x20a0db8

// Partial view: the part of the engine array that does not depend on the element type.
class BSTArrayBase
{
public:
    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};

// Partial view: the storage of a scratch array. The merged bscore/BSTArray_3c39c0.h has no Allocate or Reallocate for it.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : unk00(nullptr), data(nullptr), capacity(0) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce1010
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize);  // callee at 0xce10a0
    void Deallocate();                                               // callee at 0xce11f0

    void*         unk00;     // 00, the heap the block came from
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

// Passes the array's requests on to its storage.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : unk08(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* unk08;  // 08
};

// A scratch array of elements that need no construction or destruction.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts with a number of elements, or empty without memory.
    explicit BSScrapArray(std::uint32_t a_size)
    {
        size = 0;
        if (reserve(a_size)) {
            size = a_size;
        }
    }

    // Makes room for a number of elements in an array without storage; false without memory.
    bool reserve(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return InitialReserve(functor, a_count, sizeof(T));
    }

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    // Changes the number of elements; without memory it stays.
    void SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0 && a_size != size && a_size > capacity) {
            if (capacity == 0) {
                ok = Allocate(a_size, sizeof(T));
            } else {
                ok = Reallocate(a_size, size, 0, 0, sizeof(T));
            }
        }
        if (ok) {
            size = a_size;
        }
    }

    // The first element.
    T* begin() { return static_cast<T*>(data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};

// Where one follower belongs in the line behind the leader.
struct FollowerPosition
{
    const Actor* actor;            // 00
    float        distanceSquared;  // 08
    float        followDistance;   // 0C
    float        radius;           // 10
};
static_assert(sizeof(FollowerPosition) == 0x18, "FollowerPosition size");

// The order the sort is given. Partial view: its call operator is in unmapped/support/FreeFunction_41e000.h, on a stand-in element.
struct After41e000
{
};

// Sorts a range of the array, both ends included. Compared in unmapped/support/FreeFunction_41e000.cpp on a stand-in element.
void Function41e000(BSScrapArray<FollowerPosition>& a_array, const After41e000& a_order, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x41e000

// Partial view: the actors that follow another one.
class ExtraFollower
{
public:
    struct FollowerInfo
    {
        BSPointerHandle<Actor> actor;                   // 0
        float                  intendedFollowDistance;  // 4
    };

    std::uint64_t unk00[2];  // 00
    struct
    {
        FollowerInfo* data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10

        // One follower; the index is not checked.
        const FollowerInfo& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
        // The first follower.
        const FollowerInfo* begin() const { return data; }
    } actorFollowers;            // 10
};
static_assert(offsetof(ExtraFollower, actorFollowers) == 0x10, "ExtraFollower::actorFollowers offset");

// Partial view: the extra data of a reference.
class ExtraDataList
{
public:
    ExtraFollower* GetFollowerExtra();  // callee at 0x162d00

    std::uint64_t   unk00[3];  // 00
    BSReadWriteLock lock;      // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "ExtraDataList::lock offset");

// Partial view: a reference in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    std::uint64_t unk30[4];   // 30
    std::uint32_t unk50;      // 50
    NiPoint3      position;   // 54
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Partial view: somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    float GetBoundRadius() const;  // callee at 0x685900
};

class Character : public Actor
{
public:
    float Function41d570(Actor* a_leader);  // compared: 0x41d570
};
