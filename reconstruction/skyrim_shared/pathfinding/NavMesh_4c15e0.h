// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, TESForm, TESForm::GetFile, TESForm::SetDelete, TESForm::SetAltered, TESFile, BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::SetDelete: CRASHLOGGER_PDB(59818@2026.10.24); NavMesh::SetDelete_14045D730
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); TESFile::IsESM_14017E130
// SetDeletedFlag, IsDeleted, NavmeshEntry, NavmeshInfoTable, NavmeshInfoMap, g_navmeshInfoMap: GUESS(low)
// GetEntry, RemoveEntry, GetTable, RemoveByFormID, formFlags, formID, bsNavmesh: GUESS(low)
// Slot01 to Slot22, unk08, unk18, unk20, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    bool IsESM() const;  // external
};

class NavmeshEntry
{
public:
    void RemoveEntry();  // external
};

class BSNavmesh
{
public:
    NavmeshEntry* GetEntry();  // external

    std::uint8_t unk00[0x118];  // 00
};

class NavmeshInfoTable
{
public:
    void RemoveByFormID(std::uint32_t a_formID);  // external
};

class NavmeshInfoMap
{
public:
    NavmeshInfoTable* GetTable();  // external
};

extern NavmeshInfoMap* g_navmeshInfoMap;  // external

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void SetAltered(bool a_set);  // 24

    bool IsDeleted() const { return ((formFlags >> 5) & 1U) != 0; }

    TESFile* GetFile(std::int32_t a_idx) const;  // external
    void     SetDeletedFlag(bool a_set);         // external

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x08];  // 18
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NavMesh : public TESForm
{
public:
    void SetDelete(bool a_set) override;  // compared: 0x4c15e0

    std::uint8_t unk20[0x08];  // 20
    BSNavmesh    bsNavmesh;    // 28
};
static_assert(offsetof(NavMesh, bsNavmesh) == 0x28, "NavMesh::bsNavmesh offset");
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
