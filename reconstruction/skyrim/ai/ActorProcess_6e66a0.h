// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, TESObjectREFR: EXE_RTTI; the CrashLogger PDB calls the process record AIProcess
// ActorPackage, BSTArrayHeapAllocator, hourLastProcessed, dateLastProcessed, cachedValues, numberItemsActivate: CRASHLOGGER_PDB(59818@2026.10.24)
// equippedForms, processLevel, lowProcessFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSTArray, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackage::Function6e0300, ObjectsToAcquire, ProcessDataLow, ProcessDataMiddle, ProcessDataHigh, CachedValues6e66a0, EquippedEntry6e66a0, ResourceArena6e66a0: GUESS(low)
// lowProcess, middleProcess, highProcess, package, objectsToAcquire, genericLocations, acquiring, savedAcquiring, downTimer, timeOfDeath, damageTaken, loadedResources: GUESS(low)
// element, link, storage, reserved, count, firstPage, pageLink, lastPage, freeSlot, endSlot, beginSlot, slotCount, unkXXX, gapXX: GUESS(low)
#pragma once

#include <cstdint>

class ActorPackage
{
public:
    ActorPackage();
    ~ActorPackage();

    void Function6e0300();

    std::uint8_t gap00[0x30];
};
static_assert(sizeof(ActorPackage) == 0x30, "the package record is 0x30 bytes");

template <class T>
class BSSimpleList
{
public:
    BSSimpleList() :
        element(),
        link(nullptr)
    {
    }

    ~BSSimpleList();

    T             element;
    BSSimpleList* link;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*         storage;
    // 08
    std::uint32_t reserved;
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t count;
};

template <class T>
class BSTArray :
    public BSTArrayHeapAllocator,
    public BSTArrayBase
{
public:
    BSTArray() = default;
    ~BSTArray();
};

template <class T>
class ResourceArena6e66a0
{
public:
    struct Page;

    ResourceArena6e66a0() :
        firstPage(nullptr),
        pageLink(&firstPage),
        lastPage(nullptr),
        freeSlot(nullptr),
        endSlot(nullptr),
        beginSlot(nullptr),
        slotCount(0)
    {
    }

    ~ResourceArena6e66a0();

    Page*         firstPage;
    // 08
    Page**        pageLink;
    // 10
    Page*         lastPage;
    // 18
    T*            freeSlot;
    // 20
    T*            endSlot;
    // 28
    T*            beginSlot;
    // 30
    std::uint32_t slotCount;
};

struct ObjectsToAcquire;
class TESObjectREFR;
struct EquippedEntry6e66a0;
struct LoadedResource6e66a0;
struct ProcessDataLow;
struct ProcessDataMiddle;
struct ProcessDataHigh;
struct CachedValues6e66a0;
class TESForm;

class ActorProcess
{
public:
    ActorProcess();

    ProcessDataLow*                      lowProcess;
    // 08
    ProcessDataMiddle*                   middleProcess;
    // 10
    ProcessDataHigh*                     highProcess;
    // 18
    ActorPackage                         package;
    // 48
    float                                hourLastProcessed;
    // 4C
    float                                dateLastProcessed;
    // 50
    CachedValues6e66a0*                  cachedValues;
    // 58
    std::int32_t                         numberItemsActivate;
    std::uint32_t                        gap5C;
    // 60
    BSSimpleList<ObjectsToAcquire*>      objectsToAcquire;
    // 70
    BSSimpleList<TESObjectREFR*>         genericLocations;
    // 80
    ObjectsToAcquire*                    acquiring;
    // 88
    ObjectsToAcquire*                    savedAcquiring;
    // 90
    float                                downTimer;
    // 94
    float                                timeOfDeath;
    // 98
    float                                damageTaken;
    std::uint32_t                        gap9C;
    // A0
    BSTArray<EquippedEntry6e66a0>             equippedForms;
    // B8
    ResourceArena6e66a0<LoadedResource6e66a0> loadedResources;
    // F0
    TESForm*                             unkF0[0x2];
    // 100
    std::uint64_t                        unk100;
    // 108
    std::uint64_t                        unk108;
    // 110
    std::uint32_t                        unk110;
    // 114
    std::uint32_t                        unk114;
    // 118
    std::uint32_t                        unk118;
    // 11C
    std::uint32_t                        unk11C;
    // 120
    std::uint64_t                        unk120;
    // 128
    std::uint64_t                        unk128;
    // 130
    std::uint32_t                        unk130;
    // 134
    std::uint16_t                        unk134;
    // 136
    std::uint8_t                         lowProcessFlags;
    // 137
    std::uint8_t                         processLevel;
    // 138
    bool                                 unk138;
    // 139
    bool                                 unk139;
    // 13A
    bool                                 unk13A;
    // 13B
    bool                                 unk13B;
    std::uint32_t                        gap13C;
};
static_assert(sizeof(ActorProcess) == 0x140, "the process record is 0x140 bytes");
