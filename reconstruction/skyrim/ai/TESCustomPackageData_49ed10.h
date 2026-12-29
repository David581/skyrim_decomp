// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_f_o2.cpp:2070
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData, IProcedureTreeItem: EXE_RTTI
// BGSPackageDataNameMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCustomPackageData::data, TESPackage, BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::refCount, BSTSmartPointer::Release, NameTable_49ed10, NameTable_49ed10::unk00, BGSPackageDataNameMap::names, a_object: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData: EXE_RTTI
// PACK_CUSTOM_DATA, BGSPackageDataNameMap::Load, BGSPackageDataList::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataNameMap::operator new, LoadProcedureTree_48a1f0, PACK_CUSTOM_DATA::unk0A, TESCustomPackageData::unk3B, kPackageMemoryContext: GUESS(low)
// PACK_CUSTOM_DATA::packageDataCount, PACK_CUSTOM_DATA::templateParentFormID, PACK_CUSTOM_DATA::version: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESCustomPackageData::procedureTree, TESCustomPackageData::nameMap, TESCustomPackageData::templateParent, TESCustomPackageData::version, TESCustomPackageData::alwaysRecheckConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, a_file, a_customData, a_count: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSPackageDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCustomPackageData::TESCustomPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:143 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_0_f4.cpp:73 resembles BGSPackageDataNameMap::operator new (operatornew in the origin check) (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// BGSPackageDataList::data, BGSPackageDataList::uids, BGSPackageDataList::dataSize, BGSPackageDataList::nextUID: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryManager.h"

class TESFile;
class TESPackage;
class IProcedureTreeItem;

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t IncRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long refCount;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            Release(old);
        }
        return *this;
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs) { return *this = a_rhs.ptr; }

    T* operator->() const { return ptr; }

private:
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// The table from parameter names to the entries of the package data.
class NameTable_49ed10
{
public:
    ~NameTable_49ed10();  // callee at 0x49fd40, declared only

    std::uint64_t unk00[3];  // 00
};

class BGSPackageDataNameMap : public BSIntrusiveRefCounted
{
public:
    BGSPackageDataNameMap();  // callee at 0x49fcf0, declared only

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Load(TESFile* a_file);  // callee at 0x44cfe0, declared only

    NameTable_49ed10 names;  // 08
};
static_assert(offsetof(BGSPackageDataNameMap, names) == 0x8, "BGSPackageDataNameMap::names offset");
static_assert(sizeof(BGSPackageDataNameMap) == 0x20, "BGSPackageDataNameMap size");

class BGSPackageDataList
{
public:
    BGSPackageDataList();   // callee at 0x44b560, declared only
    ~BGSPackageDataList();  // declared only

    void Load(TESFile* a_file, std::uint32_t a_count);  // callee at 0x44b5a0, declared only

    void** data;             // 00
    std::uint8_t* uids;      // 08
    std::uint16_t dataSize;  // 10
    std::uint8_t nextUID;    // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

// Reads the next node of a procedure tree with everything below it.
IProcedureTreeItem* LoadProcedureTree_48a1f0(TESFile* a_file);  // callee at 0x48a1f0, declared only

// The head of a custom package's data, as a game file holds it.
struct PACK_CUSTOM_DATA
{
    std::uint32_t packageDataCount;      // 0
    std::uint32_t templateParentFormID;  // 4
    std::uint16_t version;               // 8
    std::uint16_t unk0A;                 // A
};
static_assert(sizeof(PACK_CUSTOM_DATA) == 0xC, "PACK_CUSTOM_DATA size");

// The data a package type adds to the package.
class TESPackageData
{
public:
    TESPackageData() {}
    virtual ~TESPackageData();  // 00
};

class TESCustomPackageData : public TESPackageData
{
public:
    TESCustomPackageData(TESFile* a_file, PACK_CUSTOM_DATA a_customData);  // compared: 0x49ed10
    ~TESCustomPackageData() override;                                      // 00

    BGSPackageDataList                     data;                     // 08
    IProcedureTreeItem*                    procedureTree;            // 20
    BSTSmartPointer<BGSPackageDataNameMap> nameMap;                  // 28
    TESPackage*                            templateParent;           // 30, the form ID until the forms are linked
    std::uint16_t                          version;                  // 38
    bool                                   alwaysRecheckConditions;  // 3A
    std::uint8_t                           unk3B[0x5];               // 3B
};
static_assert(offsetof(TESCustomPackageData, procedureTree) == 0x20, "TESCustomPackageData::procedureTree offset");
static_assert(offsetof(TESCustomPackageData, version) == 0x38, "TESCustomPackageData::version offset");
