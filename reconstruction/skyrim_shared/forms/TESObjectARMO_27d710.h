// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO, TESBoundObject, TESFullName, TESRaceForm, TESEnchantableForm, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESBipedModelForm, BGSEquipType, BGSBipedObjectForm, BGSBlockBashData, BGSKeywordForm, TESDescription: EXE_RTTI
// BGSEquipSlot, BGSImpactDataSet, BGSKeyword, BGSMaterialType, BGSSoundDescriptorForm, DestructibleObjectData, EnchantmentItem, TESObjectARMA, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations
// TESBoundObject::boundData, TESFullName::fullName, TESRaceForm::race, TESEnchantableForm::formEnchanting, TESEnchantableForm::amountofEnchantment, TESValueForm::value, TESWeightForm::weight, BGSDestructibleObjectForm::data, BGSPickupPutdownSounds::pickupSound, BGSPickupPutdownSounds::putdownSound, BGSEquipType::equipSlot, BGSBipedObjectForm::bipedObjectSlots, BGSBipedObjectForm::armorType, BGSBlockBashData::blockBashImpactDataSet, BGSBlockBashData::altBlockMaterialType, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, TESDescription::fileOffset, TESDescription::descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectARMO::TESObjectARMO, TESObjectARMO::armorRating, TESObjectARMO::armorAddons, TESObjectARMO::templateArmor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the constructors the image calls out of line
// BSFixedString::value, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, TESBoundObject::unk2C, TESEnchantableForm::unk12, TESEnchantableForm::unk14, TESValueForm::unk0C, TESWeightForm::unk0C, BGSKeywordForm::unk14, TESObjectARMO::unk204: GUESS(low)
// TESForm, BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESModel, TESModelTextureSwap, TESModelRDT, TESTexture, TESIcon, BGSMessageIcon, TESBipedModelForm::worldModels, TESBipedModelForm::inventoryIcons, TESBipedModelForm::messageIcons, TESBipedModelForm::constraintTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, TESTexture::textureName, BGSMessageIcon::icon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;
class BGSImpactDataSet;
class BGSKeyword;
class BGSMaterialType;
class BGSSoundDescriptorForm;
struct DestructibleObjectData;
class EnchantmentItem;
class TESObjectARMA;
class TESRace;

// The merged header of this class, TESObjectARMO_27ed40.h, declares its parts without their constructors. The parts
// are declared again here with them.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;       // 02
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    TESBoundObject();  // callee at 0x276920
    ~TESBoundObject() override;

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSFixedString
{
public:
    BSFixedString();  // callee at 0x20d030
    ~BSFixedString();

    const char* value;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    ~TESFullName() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRaceForm();  // callee at 0x1ef710
    ~TESRaceForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    TESEnchantableForm();  // callee at 0x1e1e30
    ~TESEnchantableForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    EnchantmentItem* formEnchanting;       // 08
    std::uint16_t    amountofEnchantment;  // 10
    std::uint16_t    unk12;                // 12
    std::uint32_t    unk14;                // 14
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

class TESValueForm : public BaseFormComponent
{
public:
    TESValueForm();  // callee at 0x1f3480
    ~TESValueForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    std::int32_t  value;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();  // callee at 0x1f3700
    ~TESWeightForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    float         weight;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    BGSDestructibleObjectForm();  // callee at 0x1d26d0
    ~BGSDestructibleObjectForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSPickupPutdownSounds();  // callee at 0x1db6b0
    ~BGSPickupPutdownSounds() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    ~TESModelTextureSwap() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESModelRDT : public TESModel
{
public:
    ~TESModelRDT() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
};
static_assert(sizeof(TESModelRDT) == 0x28, "TESModelRDT size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
public:
    ~TESIcon() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    ~BGSMessageIcon() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class TESBipedModelForm : public BaseFormComponent
{
public:
    TESBipedModelForm();  // callee at 0x1df1d0
    ~TESBipedModelForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    TESModelTextureSwap worldModels[2];      // 08; one for each sex
    TESIcon             inventoryIcons[2];   // 78
    BGSMessageIcon      messageIcons[2];     // 98
    TESModelRDT         constraintTemplate;  // C8
};
static_assert(sizeof(TESBipedModelForm) == 0xF0, "TESBipedModelForm size");

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();  // callee at 0x1d7200
    ~BGSEquipType() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();  // callee at 0x1d20a0
    ~BGSBipedObjectForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    std::uint32_t bipedObjectSlots;  // 08
    std::uint32_t armorType;         // 0C
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

class BGSBlockBashData : public BaseFormComponent
{
public:
    BGSBlockBashData();  // callee at 0x1d2220
    ~BGSBlockBashData() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BGSImpactDataSet* blockBashImpactDataSet;  // 08
    BGSMaterialType*  altBlockMaterialType;    // 10
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeywordForm();  // callee at 0x1d85e0
    ~BGSKeywordForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESDescription : public BaseFormComponent
{
public:
    TESDescription();  // callee at 0x1e1200
    ~TESDescription() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();
};

class TESObjectARMO :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESRaceForm,               // 040
    public TESEnchantableForm,        // 050
    public TESValueForm,              // 068
    public TESWeightForm,             // 078
    public BGSDestructibleObjectForm, // 088
    public BGSPickupPutdownSounds,    // 098
    public TESBipedModelForm,         // 0B0
    public BGSEquipType,              // 1A0
    public BGSBipedObjectForm,        // 1B0
    public BGSBlockBashData,          // 1C0
    public BGSKeywordForm,            // 1D8
    public TESDescription             // 1F0
{
public:
    TESObjectARMO();  // compared: 0x27d710
    ~TESObjectARMO() override;

    std::uint32_t            armorRating;    // 200
    std::uint32_t            unk204;         // 204
    BSTArray<TESObjectARMA*> armorAddons;    // 208
    TESObjectARMO*           templateArmor;  // 220
};
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "armorAddons offset");
static_assert(sizeof(TESObjectARMO) == 0x228, "TESObjectARMO size");
