// Source exposure: mixed (community headers and CrashLogger PDB names; compared functions from the pinned image; sibling game code named by the origin check only).
// Code origin: declarations after CommonLibSSE-NG and the CrashLogger names; members at the offsets the compared function reads
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESWorldSpace, TESObjectCELL, FORM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::BelongsInGroup, ::formFlags, ::formID, TESObjectCELL::BelongsInGroup, ::cellFlags, ::worldSpace, ::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM::form, ::length, ::flags, ::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::RecordFlags, ::RecordFlag, ::kPersistent, TESObjectCELL::Flag, ::kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FormIDMatchesWithoutIndex, TESObjectCELL::GetGroupBlockKey, ::GetGroupSubBlockKey: CRASHLOGGER_PDB(59818@2026.10.24)
// GroupType: GUESS(medium); the group kinds of the plugin file format, in their numeric order
// TESObjectCELL::GetWorldSpace: GUESS(low); inline accessor, the world space of an exterior cell
// g_tes4RecordType: GUESS; global at RVA 0x2078250, the record type a group header carries (name kept from TESFile.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by a later origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (found by a later origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class TESBoundObject;
class TESFile;
class TESObjectREFR;
struct FORM_GROUP;
enum class FormType : int;

extern std::uint32_t g_tes4RecordType;

// A record or group header as read from a plugin file. For a group, flags holds the group label
// and formID the group type.
struct FORM
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};

enum GroupType : std::uint32_t
{
    kTop = 0,
    kWorldChildren = 1,
    kInteriorCellBlock = 2,
    kInteriorCellSubBlock = 3,
    kExteriorCellBlock = 4,
    kExteriorCellSubBlock = 5
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                               // 00
    virtual void InitializeDataComponent();                     // 01
    virtual void ClearDataComponent();                          // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);       // 03
};

class TESForm : public BaseFormComponent
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kPersistent = 1 << 10
        };
    };

    virtual void InitializeData();                                                  // 04
    virtual void ClearData();                                                       // 05
    virtual bool Load(TESFile* a_mod);                                              // 06
    virtual bool LoadPartial(TESFile* a_mod);                                       // 07
    virtual bool LoadEdit(TESFile* a_mod);                                          // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);      // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                            // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);                         // 0B
    virtual bool FindInFileFast(TESFile* a_mod);                                    // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);                           // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                                // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                                // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);                            // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                          // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);                                  // 12
    virtual void InitItemImpl();                                                    // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                               // 14
    virtual FormType GetSavedFormType() const;                                      // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);        // 16
    virtual bool GetKnown() const;                                                  // 17
    virtual bool GetRandomAnim() const;                                             // 18
    virtual bool GetPlayable() const;                                               // 19
    virtual bool IsHeadingMarker() const;                                           // 1A
    virtual bool GetDangerous() const;                                              // 1B
    virtual bool QHasCurrents() const;                                              // 1C
    virtual bool GetObstacle() const;                                               // 1D
    virtual bool QIsLODLandObject() const;                                          // 1E
    virtual bool GetOnLocalMap() const;                                             // 1F
    virtual bool GetMustUpdate() const;                                             // 20
    virtual void SetOnLocalMap(bool a_set);                                         // 21
    virtual bool GetIgnoredBySandbox() const;                                       // 22
    virtual void SetDelete(bool a_set);                                             // 23
    virtual void SetAltered(bool a_set);                                            // 24
    virtual void SaveObjectBound();                                                 // 25
    virtual void LoadObjectBound(TESFile* a_mod);                                   // 26
    virtual bool IsBoundObject() const;                                             // 27
    virtual bool IsObject() const;                                                  // 28
    virtual bool IsMagicItem() const;                                               // 29
    virtual bool IsWater() const;                                                   // 2A
    virtual TESObjectREFR* AsReference1();                                          // 2B
    virtual const TESObjectREFR* AsReference2() const;                              // 2C
    virtual std::uint32_t GetRefCount() const;                                      // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;   // 2E
    virtual void Copy(TESForm* a_srcForm);                                          // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);                // 31
    virtual const char* GetFormEditorID() const;                                    // 32
    virtual bool SetFormEditorID(const char* a_str);                                // 33
    virtual bool IsParentForm();                                                    // 34
    virtual bool IsParentFormTree();                                                // 35
    virtual bool IsFormTypeChild(FormType a_type);                                  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);                  // 38
    virtual const char* GetObjectTypeName() const;                                  // 39
    virtual bool QAvailableInGame() const;                                          // 3A

    // Whether a_formID names this form, ignoring the load-order index.
    bool FormIDMatchesWithoutIndex(std::uint32_t a_formID);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30

    std::uint32_t GetGroupBlockKey();
    std::uint32_t GetGroupSubBlockKey();

    bool IsInteriorCell() const
    {
        return (cellFlags & kIsInteriorCell) != 0;
    }

    TESWorldSpace* GetWorldSpace() const
    {
        return IsInteriorCell() ? nullptr : worldSpace;
    }

    std::uint8_t   unk20[0x20];    // 20
    std::uint16_t  cellFlags;      // 40
    std::uint8_t   unk42[0xE6];    // 42
    TESWorldSpace* worldSpace;     // 128
    std::uint8_t   unk130[0x18];   // 130
};
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
