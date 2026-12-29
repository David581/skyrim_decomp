// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: SpectatorPackage::SpectatorPackage from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_o2.cpp:118
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpectatorPackage, SpectatorThreatInfo: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// TESPackage, TESPackage::SetProcedureType, TESPackage::procedure: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; SetProcedureType is named in the merged header unmapped/support/TESPackage_498880.h
// SpectatorPackage::SpectatorPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastPathRequestTime, timer, conversationTimer, eventRadius, completed, eventCenter, threatInfoList, debugGeometry: GUESS(low); the Fallout source has iLastPathRequestTime, fTimer, fConversationTimer, fEventRadius, bFlagCompleted, EventCenter, ThreatInfoList and spDebugGeometry
// NiPoint3, NiPointer, NiAVObject, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayAllocatorFunctor, DeallocateItems, owner, g_zeroPoint331c458, kSpectatorProcedure, kSpectatorPackageType, packageFlags, unk00, unk08, unk24, unk40, unk48, ptr: GUESS(low)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares the functor inside BSTArrayBase
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has these members as _data, _capacity and _size
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0xce09f0
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;  // 0x331c458

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) : ptr(a_ptr) {}
    ~NiPointer();  // callee at 0x152030, declared only

    T* ptr;  // 00
};

// How an array gets its memory from the class that holds the block.
class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;                                                                        // 00
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) = 0;  // 01
    virtual void Deallocate() = 0;                                                                                                                       // 02
    virtual ~IAllocatorFunctor() {}                                                                                                                      // 03
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void DeallocateItems();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only

    std::uint32_t size;  // 00
};

class ArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit ArrayAllocatorFunctor(BSTArrayHeapAllocator* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override { return owner->Allocate(a_count, a_itemSize); }
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) override
    {
        return owner->Reallocate(a_newCount, a_oldCount, a_from, a_moved, a_itemSize);
    }
    void Deallocate() override { owner->DeallocateItems(); }

    BSTArrayHeapAllocator* owner;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    explicit BSTArray(std::uint32_t a_count)
    {
        size = 0;
        InitialReserve(ArrayAllocatorFunctor(this), a_count, sizeof(T));
    }
    ~BSTArray();  // callee at 0x7c29f0 for the threats, declared only
};

struct SpectatorThreatInfo
{
    std::uint8_t unk00[0x40];  // 00
};
static_assert(sizeof(BSTArray<SpectatorThreatInfo>) == 0x18, "BSTArray size");

class TESPackage
{
public:
    TESPackage();           // callee at 0x496ca0, declared only
    virtual ~TESPackage();  // 00; callee at 0x496dd0, declared only

    void SetProcedureType(std::uint32_t a_type);  // callee at 0x497810, declared only

    std::uint8_t  unk08[0x18];   // 08
    std::uint32_t packageFlags;  // 20
    std::uint8_t  unk24[0x1C];   // 24
    void*         unk40;         // 40
    std::uint8_t  unk48[0x90];   // 48
    std::uint32_t procedure;     // D8
};
static_assert(offsetof(TESPackage, packageFlags) == 0x20, "TESPackage::packageFlags offset");
static_assert(offsetof(TESPackage, procedure) == 0xD8, "TESPackage::procedure offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class SpectatorPackage : public TESPackage
{
public:
    static constexpr std::uint32_t kSpectatorProcedure = 0x18;
    static constexpr std::uint32_t kSpectatorPackageType = 14;

    SpectatorPackage();
    ~SpectatorPackage() override;

    std::uint32_t                 lastPathRequestTime;  // E0
    float                         timer;                // E4
    float                         conversationTimer;    // E8
    float                         eventRadius;          // EC
    bool                          completed;            // F0
    NiPoint3                      eventCenter;          // F4
    BSTArray<SpectatorThreatInfo> threatInfoList;       // 100
    NiPointer<NiAVObject>         debugGeometry;        // 118
};
static_assert(offsetof(SpectatorPackage, eventCenter) == 0xF4, "SpectatorPackage::eventCenter offset");
static_assert(offsetof(SpectatorPackage, threatInfoList) == 0x100, "SpectatorPackage::threatInfoList offset");
static_assert(offsetof(SpectatorPackage, debugGeometry) == 0x118, "SpectatorPackage::debugGeometry offset");
