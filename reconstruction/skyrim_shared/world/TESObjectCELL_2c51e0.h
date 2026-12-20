// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the method shape and the
// GetInteriorOffset helper follow momusdigital/fnv_decomp (read for shape and names only; the helper is adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::FindInFileFast, TESForm, TESFile, TESWorldSpace, FormType, cellData, worldSpace, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::FindInFileFast: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::GetLastParent, TESFile::GetInteriorOffsetForCell: CRASHLOGGER_PDB(59818@2026.10.24); merged leaves TESFile_1ce8b0 and TESFile_1cb6a0
// TESFile::Seek, TESFile::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RVAs 0x1cd860, 0x1cd7d0
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit forms/TESFile_1cd5d0 spells the same address IsRecordFileLoaded
// FindInFileFast shape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:1473
// GetInteriorOffset: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// currentFormID, TESWorldSpace::Function30cb50, trailingValue, CellData2c51e0, kInteriorFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class TESWorldSpace;
class TESObjectREFR;
class TESBoundObject;
class BSFixedString;
class BaseFormComponent;
struct FORM;
struct FORM_GROUP;

// FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the record form type a
// plugin stores; the cell record is 0x3C.
enum class FormType : std::uint32_t
{
    Cell = 0x3C
};

// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and
// calls this unit reaches are declared.
class TESFile
{
public:
    TESFile*      GetLastParent();
    std::uint32_t GetInteriorOffsetForCell(const class TESObjectCELL* a_cell) const;
    bool          Seek(std::uint32_t a_offset);
    FormType      GetFormType();
    bool          IsESM();

    std::uint8_t  unk000[0x290];  // 000
    std::uint32_t currentFormID;  // 290
};
static_assert(offsetof(TESFile, currentFormID) == 0x290, "currentFormID offset");

// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the vtable slots as in
// declarations/TESForm.h.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual bool LoadPartial(TESFile* a_mod);  // 07
    virtual bool LoadEdit(TESFile* a_mod);  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;  // 14
    virtual FormType GetSavedFormType() const;  // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool GetKnown() const;  // 17
    virtual bool GetRandomAnim() const;  // 18
    virtual bool GetPlayable() const;  // 19
    virtual bool IsHeadingMarker() const;  // 1A
    virtual bool GetDangerous() const;  // 1B
    virtual bool QHasCurrents() const;  // 1C
    virtual bool GetObstacle() const;  // 1D
    virtual bool QIsLODLandObject() const;  // 1E
    virtual bool GetOnLocalMap() const;  // 1F
    virtual bool GetMustUpdate() const;  // 20
    virtual void SetOnLocalMap(bool a_set);  // 21
    virtual bool GetIgnoredBySandbox() const;  // 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void SetAltered(bool a_set);  // 24
    virtual void SaveObjectBound();  // 25
    virtual void LoadObjectBound(TESFile* a_mod);  // 26
    virtual bool IsBoundObject() const;  // 27
    virtual bool IsObject() const;  // 28
    virtual bool IsMagicItem() const;  // 29
    virtual bool IsWater() const;  // 2A
    virtual TESObjectREFR* AsReference1();  // 2B
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual std::uint32_t GetRefCount() const;  // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void Copy(TESForm* a_srcForm);  // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual bool IsParentForm();  // 34
    virtual bool IsParentFormTree();  // 35
    virtual bool IsFormTypeChild(FormType a_type);  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, class TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);  // 38
    virtual const char* GetObjectTypeName() const;  // 39
    virtual bool QAvailableInGame() const;  // 3A

    // GetFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RVA 0x1e5ae0.
    TESFile* GetFile(std::int32_t a_idx = -1) const;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unknown1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// CellData2c51e0: GUESS(low) STANDIN; the cell's data record (XCLL for an interior cell, XCLC for
// an exterior one); only the fields this unit reads are named.
struct CellData2c51e0
{
    std::int32_t  cellX;          // 00
    std::int32_t  cellY;          // 04
    std::uint8_t  unk08[0x54];    // 08
    std::uint32_t trailingValue;  // 5C
};

// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESWorldSpace
{
public:
    // Function30cb50: GUESS(low); the per-cell seek of a world space, as the sibling's
    // SeekToCellInWorld.
    void Function30cb50(TESFile* a_file, std::int32_t a_x, std::int32_t a_y);
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInteriorFlag = 1 << 0
    };

    // GetInteriorOffset: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the trailing value of the cell's data record, guarded by the
    // interior flag and the record pointer.
    std::uint32_t GetInteriorOffset() const
    {
        if ((cellFlags & kInteriorFlag) != 0 && cellData != nullptr) {
            return cellData->trailingValue;
        }
        return 0;
    }

    bool FindInFileFast(TESFile* a_mod);  // compared: 0x2c51e0  // slot 0C

    std::uint8_t    unknown20[0x20];   // 20
    std::uint16_t   cellFlags;         // 40
    std::uint8_t    unknown42[0x26];   // 42
    CellData2c51e0* cellData;          // 68
    std::uint8_t    unknown70[0xB8];   // 70
    TESWorldSpace*  worldSpace;        // 128
    std::uint8_t    unknown130[0x10];  // 130
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "cell data offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "world space offset");
