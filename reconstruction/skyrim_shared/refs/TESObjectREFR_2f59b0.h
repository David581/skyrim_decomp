// Source exposure: mixed (community declarations; CrashLogger PDB size; sibling code through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the cell lookup follows the merged unit bsmain/TES_1aa880
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30080 resembles TESObjectCELL::IsInterior (comparison only, not opened, nothing adapted).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:284 resembles TESObjectCELL::IsInterior (comparison only, not opened, nothing adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formType: from TESForm_262b20.h, labelled there
// BSScrapArray, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: from bscore/BSScrapArray.h, labelled there
// TESObjectREFR, TESObjectCELL, TESWorldSpace, TESBoundObject, TESNPC, BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// parentCell, objectReference, location, NiPoint3, x, y, z, refScale, cellFlags, worldSpace, cellMap, formFlags, GetSaveParentCell, GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot3B, TESObjectREFR::Slot3C, TESObjectREFR::Slot3D, TESObjectREFR::Slot3E, TESObjectREFR::Slot3F, TESObjectREFR::Slot40, TESObjectREFR::Slot41, TESObjectREFR::Slot42, TESObjectREFR::Slot43, TESObjectREFR::Slot44, TESObjectREFR::Slot45, TESObjectREFR::Slot46, TESObjectREFR::Slot47, TESObjectREFR::Slot48, TESObjectREFR::Slot49, TESObjectREFR::Slot4A, TESObjectREFR::Slot4B, TESObjectREFR::Slot4C, TESObjectREFR::Slot4D, TESObjectREFR::Slot4E, TESObjectREFR::Slot4F, TESObjectREFR::Slot50, TESObjectREFR::Slot51, TESObjectREFR::Slot52, TESObjectREFR::Slot53, TESObjectREFR::Slot54, TESObjectREFR::Slot55, TESObjectREFR::Slot56, TESObjectREFR::Slot57, TESObjectREFR::Slot58, TESObjectREFR::Slot59, TESObjectREFR::Slot5A, TESObjectREFR::Slot5B, TESObjectREFR::Slot5C, TESObjectREFR::Slot5D, TESObjectREFR::Slot5E, TESObjectREFR::Slot5F, TESObjectREFR::Slot60, TESObjectREFR::Slot61, TESObjectREFR::Slot62, TESObjectREFR::Slot63, TESObjectREFR::Slot64, TESObjectREFR::Slot65, TESObjectREFR::Slot66, TESObjectREFR::Slot67, TESObjectREFR::Slot68, TESObjectREFR::Slot69, TESObjectREFR::Slot6A, TESObjectREFR::Slot6B, TESObjectREFR::Slot6C, TESObjectREFR::Slot6D, TESObjectREFR::Slot6E, TESObjectREFR::Slot6F, TESObjectREFR::Slot70, TESObjectREFR::Slot71, TESObjectREFR::Slot72, TESObjectREFR::Slot73, TESObjectREFR::Slot74, TESObjectREFR::Slot75, TESObjectREFR::Slot76, TESObjectREFR::Slot77, TESObjectREFR::Slot78, TESObjectREFR::Slot79, TESObjectREFR::Slot7A, TESObjectREFR::Slot7B, TESObjectREFR::Slot7C, TESObjectREFR::Slot7D, TESObjectREFR::Slot7E, TESObjectREFR::Slot7F, TESObjectREFR::Slot80, TESObjectREFR::Slot81, TESObjectREFR::Slot82, TESObjectREFR::Slot83, TESObjectREFR::Slot84, TESObjectREFR::Slot85, TESObjectREFR::Slot86, TESObjectREFR::Slot87, TESObjectREFR::Slot88, TESObjectREFR::Slot89, TESObjectREFR::Slot8A, TESObjectREFR::Slot8B, TESObjectREFR::Slot8C, TESObjectREFR::Slot8D, TESObjectREFR::Slot8E, TESObjectREFR::Slot8F, TESObjectREFR::Slot90, TESObjectREFR::Slot91, TESObjectREFR::Slot92, TESObjectREFR::Slot93, TESObjectREFR::Slot94, TESObjectREFR::Slot95, TESObjectREFR::Slot96: GUESS(low); virtual slots declared only for their place in the table
// TESObjectREFR::Function2f59b0, Function277a80, CellMap1aa880, CellEntry1aa880, CellReadGuard1aa880, Function140ce2570, IsUsable, GetCell, Floor2f59b0, g_cellLock31df4d0, g_tls_0x5d8, capacity, sentinel, entries, key, value, next, find, lock, hash, a_cells, a_lock, a_hash, a_key, a_value, a_value2, unk00, unk10, unk20, unk30, unk38, unk48, unk60, unk68, unk9A, unk41: GUESS(low) STANDIN
// IsInterior, a_x, a_y, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class TESObjectCELL;

class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510
};

extern BSReadWriteLock g_cellLock31df4d0;  // data at 0x31df4d0
extern __declspec(thread) bool g_tls_0x5d8;

void Function140ce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// Holds the cell lock for reading for the length of a scope.
class CellReadGuard1aa880
{
public:
    explicit CellReadGuard1aa880(BSReadWriteLock& a_lock) : lock(a_lock) { lock.LockForRead(); }
    ~CellReadGuard1aa880() { lock.UnlockForRead(); }

    BSReadWriteLock& lock;  // 00
};

struct CellEntry1aa880
{
    std::uint32_t    key;    // 00
    TESObjectCELL*   value;  // 08
    CellEntry1aa880* next;   // 10
};

struct CellMap1aa880
{
    // Looks a cell up by its key.
    bool find(std::uint32_t a_key, TESObjectCELL*& a_value) const
    {
        std::uint32_t hash;
        Function140ce2570(&hash, a_key);
        if (entries) {
            const CellEntry1aa880* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t     unk00[0x0C];  // 00
    std::uint32_t    capacity;     // 0C
    std::uint8_t     unk10[0x08];  // 10
    CellEntry1aa880* sentinel;     // 18
    std::uint8_t     unk20[0x08];  // 20
    CellEntry1aa880* entries;      // 28
};
static_assert(offsetof(CellMap1aa880, entries) == 0x28, "CellMap1aa880::entries offset");

class TESWorldSpace
{
public:
    // The loaded cell at a grid place, when it may be used.
    TESObjectCELL* GetCell(std::int32_t a_x, std::int32_t a_y);

    std::uint8_t  unk00[0x58];  // 00
    CellMap1aa880 cellMap;      // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");

class TESObjectCELL : public TESForm
{
public:
    // Whether the flag that allows its use is set.
    bool IsUsable() const { return (formFlags >> 3) & 1; }
    // Whether the cell is an interior.
    bool IsInterior() const { return cellFlags & 1; }

    std::uint8_t unk20[0x20];        // 20
    std::uint8_t cellFlags;          // 40
    std::uint8_t unk41[0xE7];        // 41
    TESWorldSpace* worldSpace;       // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class TESBoundObject : public TESForm
{
public:
    float Function277a80() const;  // callee at 0x277a80
};

class TESNPC : public TESBoundObject
{
public:
    float GetScale() const;  // callee at 0x3c65c0
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSAnimationGraphEvent;

// Receives events of one kind.
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    void Function2f59b0(BSScrapArray<TESObjectCELL*>& a_cells);  // compared: 0x2f59b0

    TESBoundObject* objectReference;  // 40
    std::uint8_t unk48[0x54 - 0x48];  // 48
    NiPoint3 location;                // 54
    TESObjectCELL* parentCell;        // 60
    std::uint8_t unk68[0x98 - 0x68];  // 68
    std::uint16_t refScale;           // 98
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
