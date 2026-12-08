// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESFileContainer, sourceFiles, array, inGameFormFlags, FormType: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the first supplies virtual prototypes, the second slot spellings.
// GetObjectReference, GetObjectReferenceConst, GetEditorId: CRASHLOGGER_PDB(59818@2026.10.24); the corresponding community methods are AsReference1, AsReference2 and GetFormEditorID.
// TESForm::LookupByID, TESForm::AddCompileIndex, TESFile, formFlags, formID, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::AddCompileIndex: SYMBOLS(tesv-2013-map)
// unk1B: GUESS(low) STANDIN; (unidentified storage).
// TESObjectREFR, TESBoundObject, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, FORM, FORM_GROUP, TESFileArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared names.
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
class TESBoundObject;
class TESFile;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
struct TESFileArray;

enum class FormType : std::uint8_t
{
    None = 0,
    Keyword = 4,
    LocationRefType = 5,
    Activator = 24,
    TalkingActivator = 25,
    Misc = 32,
    Flora = 39,
    Furniture = 40,
    Apparatus = 33,
    KeyMaster = 45,
    ConstructibleObject = 49,
    SoulGem = 52,
    Reference = 61,
    ActorCharacter = 62,
    Info = 76,
    Quest = 77
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* source);
};

struct TESFileContainer
{
    TESFileArray* array;
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* source) override;
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool ReadFromFileStream(TESFile* a_mod);
    virtual bool LoadPartial(TESFile* a_mod);
    virtual bool LoadEdit(TESFile* a_mod);
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);
    virtual bool AddChange(std::uint32_t a_changeFlags);
    virtual void RemoveChange(std::uint32_t a_changeFlags);
    virtual bool FindInFileFast(TESFile* a_mod);
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);
    virtual void WriteToSaveGame(BGSSaveFormBuffer* a_buf);
    virtual void ReadFromSaveGame(BGSLoadFormBuffer* a_buf);
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void Revert(BGSLoadFormBuffer* a_buf);
    virtual void InitializeAfterAllFormsAreReadFromFile();
    virtual TESFile* GetDescriptionOwnerFile() const;
    virtual FormType GetFormType() const;
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);
    virtual bool PlayerKnows() const;
    virtual bool GetRandomAnim() const;
    virtual bool GetPlayable() const;
    virtual bool IsHeadingMarker() const;
    virtual bool GetDangerous() const;
    virtual bool QHasCurrents() const;
    virtual bool GetObstacle() const;
    virtual bool QIsLODLandObject() const;
    virtual bool GetOnLocalMap() const;
    virtual bool GetMustUpdate() const;
    virtual void SetOnLocalMap(bool a_set);
    virtual bool GetIgnoredBySandbox() const;
    virtual void SetDelete(bool a_set);
    virtual void SetAltered(bool a_set);
    virtual void SaveObjectBound();
    virtual void LoadObjectBound(TESFile* a_mod);
    virtual bool Has3D() const;
    virtual bool IsObject() const;
    virtual bool IsMagicItem() const;
    virtual bool IsWater() const;
    virtual TESObjectREFR* GetObjectReference();
    virtual const TESObjectREFR* GetObjectReferenceConst() const;
    virtual std::uint32_t GetRefCount() const;
    virtual const char* GetName(const BSFixedString& a_tag) const;
    virtual void Copy(TESForm* a_srcForm);
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);
    virtual const char* GetEditorId() const;
    virtual bool SetEditorId(const char* a_str);
    virtual bool IsParentForm();
    virtual bool IsParentFormTree();
    virtual bool IsFormTypeChild(FormType a_type);
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);
    virtual void SetFormId(std::uint32_t a_id, bool a_updateFile);
    virtual const char* GetObjectTypeName() const;
    virtual bool QAvailableInGame() const;

    TESFileContainer sourceFiles;      // 08
    std::uint32_t formFlags;           // 10
    std::uint32_t formID;              // 14
    std::uint16_t inGameFormFlags;     // 18
    FormType formType;                 // 1A
    std::uint8_t unk1B[5];             // 1B

    static TESForm* LookupByID(std::uint32_t formID);
    static void AddCompileIndex(std::uint32_t& formID, TESFile* file);
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
