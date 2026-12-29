// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the image's run-time type information through IProcedure.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData_49f730: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class TESCustomPackageData of TESCustomPackageData_49fec0.h, which types the package data list as three plain words and the last two bytes as part of one
// TESCustomPackageData_49f730::procedureTree, TESCustomPackageData_49f730::nameMap, TESCustomPackageData_49f730::templateParent, TESPackage, BGSPackageDataNameMap: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureParameters_49f730::SetParamByUID, ProcedureParameters_49f730: CRASHLOGGER_PDB(59818@2026.10.24); there BGSProcedureBase::ParameterArray
// BGSProcedureBase_49f730: STANDIN EXE_RTTI; the class BGSProcedureBase of BGSProcedureBase.h, which declares slot 33 without its argument
// ProcedureTreeItem_49f730, ProcedureTreeBranch_49f730: GUESS(low) STANDIN; in CommonLibSSE-NG IProcedureTreeItem and BGSProcedureTreeBranch, without the arguments of the last slot
// ProcedureTreeItem_49f730::Unk_01 to ProcedureTreeItem_49f730::Unk_10: GUESS(low); the slots of IProcedureTreeItem in CommonLibSSE-NG
// ProcedureTreeBranch_49f730::AddChild, BGSProcedureBase_49f730::Slot31, BGSProcedureBase_49f730::Slot32, BGSProcedureBase_49f730::Slot33, ProcedureParameters_49f730::StoreUIDs, BGSProcedureBase_49f730::parameters: GUESS(low)
// TESCustomPackageData_49f730::BuildDefaultTree, TESCustomPackageData_49f730::unk00, TESCustomPackageData_49f730::unk38, TESCustomPackageData_49f730::data: GUESS(low)
// CreateProcedure_472700, CreateTreeItem_48d100, SetProcedure_48a840, g_procedureItemType_31ec988, g_branchItemType_31ec990, kFirstProcedure_1b54550, kSecondProcedure_1862ab0, a_name, a_type, a_item, a_procedure, a_child, a_enable, a_list, a_index, a_uid: GUESS(low)
// BSFixedString, IProcedure: from the included headers, labelled there
// ProcedureParameters_49f730::entries, ProcedureParameters_49f730::capacity, ProcedureParameters_49f730::unk0C, ProcedureParameters_49f730::size, ProcedureParameters_49f730::unk14, ProcedureParameters_49f730::resolved: GUESS(low); the array and the flag of BGSProcedureBase::ParameterArray in the merged skyrim/ai/BGSProcedureBase_45c4f0.h
// PackageDataList_49f730, PackageDataList_49f730::data, PackageDataList_49f730::uids, PackageDataList_49f730::dataSize, PackageDataList_49f730::nextUID, IPackageData: CRASHLOGGER_PDB(59818@2026.10.24); there BGSPackageDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/ai/IProcedure.h"

class IPackageData;
class TESPackage;
class BGSPackageDataNameMap;

// The package data a package holds, in the order of its indices.
class PackageDataList_49f730
{
public:
    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(PackageDataList_49f730) == 0x18, "PackageDataList_49f730 size");

// Which package data a procedure takes as its parameters.
class ProcedureParameters_49f730
{
public:
    // Replaces each entry with the identifier the list gives it.
    void StoreUIDs(PackageDataList_49f730* a_list);  // callee at 0x45c550

    void SetParamByUID(std::uint32_t a_index, std::uint8_t a_uid);  // callee at 0x45c600

    // The package data, or their identifiers until they are looked up.
    void*         entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
    bool          resolved;  // 18
};
static_assert(sizeof(ProcedureParameters_49f730) == 0x20, "ProcedureParameters_49f730 size");

class BGSProcedureBase_49f730 : public IProcedure
{
public:
    virtual void         Slot31();               // 31
    virtual std::uint8_t Slot32() const;         // 32
    virtual void         Slot33(bool a_enable);  // 33

    ProcedureParameters_49f730 parameters;  // 08
};
static_assert(offsetof(BGSProcedureBase_49f730, parameters) == 0x08, "BGSProcedureBase_49f730::parameters offset");

class ProcedureTreeItem_49f730
{
public:
    virtual ~ProcedureTreeItem_49f730();  // 00
    virtual void Unk_01();                // 01
    virtual void Unk_02();                // 02
    virtual void Unk_03();                // 03
    virtual void Unk_04();                // 04
    virtual void Unk_05();                // 05
    virtual void Unk_06();                // 06
    virtual void Unk_07();                // 07
    virtual void Unk_08();                // 08
    virtual void Unk_09();                // 09
    virtual void Unk_0A();                // 0A
    virtual void Unk_0B();                // 0B
    virtual void Unk_0C();                // 0C
    virtual void Unk_0D();                // 0D
    virtual void Unk_0E();                // 0E
    virtual void Unk_0F();                // 0F
    virtual void Unk_10();                // 10
};

class ProcedureTreeBranch_49f730 : public ProcedureTreeItem_49f730
{
public:
    virtual void AddChild(ProcedureTreeItem_49f730* a_child);  // 11
};

// The names of the two procedures.
extern const char kFirstProcedure_1b54550[];
extern const char kSecondProcedure_1862ab0[];
// The type names of the two kinds of tree item.
extern const BSFixedString g_procedureItemType_31ec988;
extern const BSFixedString g_branchItemType_31ec990;

BGSProcedureBase_49f730*  CreateProcedure_472700(const BSFixedString& a_name);
ProcedureTreeItem_49f730* CreateTreeItem_48d100(const BSFixedString& a_type);
void SetProcedure_48a840(ProcedureTreeItem_49f730* a_item, BGSProcedureBase_49f730* a_procedure);

class TESCustomPackageData_49f730
{
public:
    // Builds a tree of two procedures under one branch.
    void BuildDefaultTree();  // compared: 0x49f730

    std::uint64_t               unk00;           // 00
    PackageDataList_49f730      data;            // 08
    ProcedureTreeItem_49f730*   procedureTree;   // 20
    BGSPackageDataNameMap*      nameMap;         // 28
    TESPackage*                 templateParent;  // 30
    std::uint16_t               unk38;           // 38
};
static_assert(offsetof(TESCustomPackageData_49f730, data) == 0x08, "TESCustomPackageData_49f730::data offset");
static_assert(offsetof(TESCustomPackageData_49f730, procedureTree) == 0x20, "TESCustomPackageData_49f730::procedureTree offset");
static_assert(offsetof(TESCustomPackageData_49f730, unk38) == 0x38, "TESCustomPackageData_49f730::unk38 offset");
