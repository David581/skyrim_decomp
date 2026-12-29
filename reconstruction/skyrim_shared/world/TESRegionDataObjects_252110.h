// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling and symbol-file names through the merged units named below).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataObjects_252110: EXE_RTTI; the class is TESRegionDataObjects
// TESRegionDataObjects_252110::ConstructSelf, TESRegionDataObjects_252110::CopyFrom: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionData_252110, TESRegionObjectList_252110, TESRegionObjectList_252110::TESRegionObjectList_252110: CRASHLOGGER_PDB(59818@2026.10.24); the names without the address
// LoadDataHeader, LoadData, GetType, Unk_05, IsLoaded, flags, unk09, priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionObjectList_252110::Copy: SIBLING(fo4-private@1b765c70, author-permission); the name the merged TESRegionObjectList_258d90.h uses
// pObjects, bGeneratedObjects: SYMBOLS(fo4-pdb)
// RegionDataType, kObjects, kSound, a_source, a_copyInto, a_ownsMemory, a_size: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "TESRegionObjectList_258710.h"

class TESForm;

// The merged TESRegionObjectList has the constructor but neither the engine heap operators nor Copy.
class TESRegionObjectList_252110 : public TESRegionObjectNode
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit TESRegionObjectList_252110(bool a_ownsMemory);  // callee at 0x258710, declared only
    virtual ~TESRegionObjectList_252110();

    TESRegionObjectList_252110* Copy(TESRegionObjectList_252110* a_copyInto);  // callee at 0x258d90, declared only

    bool          bOwnsTESRegionObjectMemory;  // 18
    std::uint32_t iCount;                      // 1C
};
static_assert(sizeof(TESRegionObjectList_252110) == 0x20, "TESRegionObjectList size");

enum class RegionDataType : std::uint32_t
{
    kObjects = 2,
    kSound = 7
};

// The merged TESRegionData units declare neither the copy constructor nor the slot order; this view has both.
class TESRegionData_252110
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESRegionData_252110();                                     // callee at 0x24fe70, declared only
    TESRegionData_252110(const TESRegionData_252110& a_source);  // callee at 0x24fe90, declared only

    virtual ~TESRegionData_252110();                                             // 00
    virtual bool                  LoadDataHeader(void* a_data);                  // 01
    virtual void                  LoadData(TESForm* a_form);                     // 02
    virtual RegionDataType        GetType() const = 0;                           // 03
    virtual TESRegionData_252110* ConstructSelf() = 0;                           // 04
    virtual TESRegionData_252110* Unk_05(void* a_argument) = 0;                  // 05
    virtual void                  CopyFrom(TESRegionData_252110* a_source, bool a_copy) = 0;  // 06
    virtual bool                  IsLoaded() const = 0;                          // 07

    std::uint8_t flags;     // 08
    std::uint8_t unk09;     // 09
    std::uint8_t priority;  // 0A
};
static_assert(sizeof(TESRegionData_252110) == 0x10, "TESRegionData size");

// The merged TESRegionDataObjects units declare no constructor from another object; this view adds them.
class TESRegionDataObjects_252110 : public TESRegionData_252110
{
public:
    TESRegionDataObjects_252110();                                                      // compared: 0x252110
    explicit TESRegionDataObjects_252110(const TESRegionData_252110& a_source);          // compared: 0x252200

    ~TESRegionDataObjects_252110() override;
    RegionDataType        GetType() const override;
    TESRegionData_252110* ConstructSelf() override;  // 0x2527a0, declared only
    TESRegionData_252110* Unk_05(void* a_argument) override;
    void                  CopyFrom(TESRegionData_252110* a_source, bool a_copy) override;
    bool                  IsLoaded() const override;

    TESRegionObjectList_252110* pObjects;           // 10
    bool                        bGeneratedObjects;  // 18
};
static_assert(offsetof(TESRegionDataObjects_252110, pObjects) == 0x10, "TESRegionDataObjects::pObjects offset");
static_assert(offsetof(TESRegionDataObjects_252110, bGeneratedObjects) == 0x18, "TESRegionDataObjects::bGeneratedObjects offset");
static_assert(sizeof(TESRegionDataObjects_252110) == 0x20, "TESRegionDataObjects size");
