// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, MagicItem, TESBoundObject, TESObject, TESForm, TESFullName, BGSKeywordForm, BaseFormComponent: EXE_RTTI
// EnchantmentItem::GetCharge, MagicItem::CalculateCost, MagicFormulas, GetEnchantmentCharge: CRASHLOGGER_PDB(59818@2026.10.24)
// Data, costOverride, flags, castingType, chargeOverride, delivery, spellType, chargeTime, pad1C, baseEnchantment, wornRestrictions, EnchantmentFlag, kCostOverride, SkillUsageData, effects, hostileCount, pad74, avEffectSetting, preloadCount, pad84, preloadedItem, keywords, numKeywords, pad14, fullName, boundData, pad2C, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C, FormID, FormType, ActorValue, MagicSystem, SpellType, CastingType, Delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); so are the virtual function names and parameters declared below
// a_baseCost, cost, ItemArray, ItemArray::data, ItemArray::capacity, ItemArray::size, ItemArray::pad0C, ItemArray::pad14, BOUND_DATA::bytes: GUESS(low)
#pragma once

#include <cstdint>

class Actor;
class BGSKeyword;
class BGSListForm;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSVoiceType;
class BSFixedString;
class BSString;
class EffectSetting;
class NiAVObject;
class TESFile;
class TESBoundObject;
class TESObjectREFR;
class TESWaterForm;
struct FORM;
struct FORM_GROUP;

using FormID = std::uint32_t;
enum class FormType : std::uint8_t;
enum class ActorValue : std::int32_t;

namespace MagicSystem
{
    enum class SpellType : std::uint32_t;
    enum class CastingType : std::uint32_t;
    enum class Delivery : std::uint32_t;
}

namespace MagicFormulas
{
    float GetEnchantmentCharge(float a_baseCost);
}

// A heap array header: element pointer, capacity and size.
template <class T>
struct ItemArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* a_rhs);
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool Load(TESFile* a_mod);
    virtual bool LoadPartial(TESFile* a_mod);
    virtual bool LoadEdit(TESFile* a_mod);
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);
    virtual bool AddChange(std::uint32_t a_changeFlags);
    virtual void RemoveChange(std::uint32_t a_changeFlags);
    virtual bool FindInFileFast(TESFile* a_mod);
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);
    virtual void Revert(BGSLoadFormBuffer* a_buf);
    virtual void InitItemImpl();
    virtual TESFile* GetDescriptionOwnerFile() const;
    virtual FormType GetSavedFormType() const;
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);
    virtual bool GetKnown() const;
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
    virtual bool IsBoundObject() const;
    virtual bool IsObject() const;
    virtual bool IsMagicItem() const;
    virtual bool IsWater() const;
    virtual TESObjectREFR* AsReference1();
    virtual const TESObjectREFR* AsReference2() const;
    virtual std::uint32_t GetRefCount() const;
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;
    virtual void Copy(TESForm* a_srcForm);
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);
    virtual const char* GetFormEditorID() const;
    virtual bool SetFormEditorID(const char* a_str);
    virtual bool IsParentForm();
    virtual bool IsParentFormTree();
    virtual bool IsFormTypeChild(FormType a_type);
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);
    virtual void SetFormID(FormID a_id, bool a_updateFile);
    virtual const char* GetObjectTypeName() const;
    virtual bool QAvailableInGame() const;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    FormID        formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class TESObject : public TESForm
{
public:
    virtual void Unk_3B(void);
    virtual bool IsBoundAnimObject();
    virtual TESWaterForm* GetWaterType() const;
    virtual bool IsAutoCalc() const;
    virtual void SetAutoCalc(bool a_autoCalc);
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);
    virtual void UnClone3D(TESObjectREFR* a_ref);
    virtual bool IsMarker();
    virtual bool IsOcclusionMarker();
    virtual bool ReplaceModel();
    virtual std::uint32_t IncRef();
    virtual std::uint32_t DecRef();
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);
};

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        std::int16_t bytes[6];
    };

    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);
    virtual BGSVoiceType* GetObjectVoiceType() const;
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);
    virtual bool ReplaceModel(const char* a_str);
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);
    virtual void OnRemove3D(NiAVObject* a_obj3D);
    virtual void OnCheckModels();
    virtual void OnCopyReference();
    virtual void OnFinishScale();

    BOUND_DATA    boundData;  // 20
    std::uint32_t pad2C;      // 2C
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t pad14;        // 14
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    class Data
    {
    public:
        std::int32_t  costOverride;  // 0
        std::uint32_t flags;         // 4
    };

    struct SkillUsageData;

    // The vtable is declared through GetData1, the last slot this unit uses.
    virtual MagicSystem::SpellType GetSpellType() const = 0;
    virtual void SetCastingType(MagicSystem::CastingType a_type);
    virtual MagicSystem::CastingType GetCastingType() const = 0;
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);
    virtual MagicSystem::Delivery GetDelivery() const = 0;
    virtual bool IsValidDelivery(MagicSystem::Delivery a_delivery);
    virtual float GetFixedCastDuration() const;
    virtual float GetRange() const;
    virtual bool IgnoresResistance() const;
    virtual bool IgnoreLOS() const;
    virtual bool IsFood() const;
    virtual bool GetNoAbsorb() const;
    virtual bool GetNoDualCastModifications() const;
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;
    virtual bool IsPoison() const;
    virtual bool IsMedicine() const;
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;
    virtual float GetChargeTime() const;
    virtual std::uint32_t GetMaxEffectCount() const;
    virtual ActorValue GetAssociatedSkill() const;
    virtual bool IsTwoHanded() const;
    virtual std::uint32_t GetChunkID() = 0;
    virtual void CopyMagicItemData(MagicItem* a_src) = 0;
    virtual void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID);
    virtual void LoadChunkDataPostProcess(TESFile* a_mod);
    virtual const Data* GetData1() const = 0;

    float CalculateCost(Actor* a_actor) const;

    ItemArray<void*> effects;          // 58
    std::int32_t     hostileCount;     // 70
    std::uint32_t    pad74;            // 74
    EffectSetting*   avEffectSetting;  // 78
    std::uint32_t    preloadCount;     // 80
    std::uint32_t    pad84;            // 84
    void*            preloadedItem;    // 88
};

class EnchantmentItem : public MagicItem
{
public:
    enum class EnchantmentFlag : std::uint32_t
    {
        kCostOverride = 1 << 0
    };

    class Data : public MagicItem::Data
    {
    public:
        MagicSystem::CastingType castingType;       // 08
        std::int32_t             chargeOverride;    // 0C
        MagicSystem::Delivery    delivery;          // 10
        MagicSystem::SpellType   spellType;         // 14
        float                    chargeTime;        // 18
        std::uint32_t            pad1C;             // 1C
        EnchantmentItem*         baseEnchantment;   // 20
        BGSListForm*             wornRestrictions;  // 28
    };

    std::int32_t GetCharge() const;  // compared: 0x14e210

    Data data;  // 90
};
static_assert(sizeof(MagicItem) == 0x90, "the enchantment data follows the magic item at 0x90");
