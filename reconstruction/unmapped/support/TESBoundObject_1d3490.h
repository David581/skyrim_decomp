// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers; Fallout sibling bodies named by the origin check only, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow the CommonLibSSE-NG declarations, reduced to base classes and data members
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_8_f4.cpp:504 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESObject, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, TESTexture, TESIcon, TESValueForm, TESWeightForm, TESDescription: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEnchantableForm, TESRaceForm, TESAttackDamageForm, TESContainer, TESSpellList, TESAIForm, BGSPreloadable, BGSMessageIcon, BGSPickupPutdownSounds, BGSEquipType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBlockBashData, BGSSkinForm, BGSBipedObjectForm, BGSMenuDisplayObject, TESBipedModelForm, TESActorBaseData, ActorValueOwner, BGSOpenCloseForm, BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm, DestructibleObjectData, BGSKeyword, MagicItem, TESObjectACTI, TESObjectARMO, TESObjectBOOK, TESObjectCONT, TESObjectDOOR, IngredientItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH, TESObjectMISC, TESObjectSTAT, BGSMovableStatic, TESObjectWEAP, TESAmmo, TESActorBase, AlchemyItem, BGSProjectile, TESRace, EffectSetting, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::Race, FormType::MagicEffect, FormType::Enchantment, FormType::Spell, FormType::Scroll, FormType::Activator, FormType::TalkingActivator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType::Armor, FormType::Book, FormType::Container, FormType::Door, FormType::Ingredient, FormType::Light, FormType::Misc, FormType::Apparatus, FormType::MovableStatic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType::Flora, FormType::Furniture, FormType::Weapon, FormType::Ammo, FormType::NPC, FormType::KeyMaster, FormType::AlchemyItem, FormType::ConstructibleObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType::Projectile, FormType::SoulGem, FormType::Location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, value, weight, fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// descriptionText, formEnchanting, castingType, amountofEnchantment, race, attackDamage, containerObjects, numContainerObjects, allowStolenItems, actorEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// icon, pickupSound, putdownSound, equipSlot, blockBashImpactDataSet, altBlockMaterialType, skin, BIPED_MODEL, BIPED_MODEL::bipedObjectSlots, BIPED_MODEL::armorType, bipedModelData, effects, hostileCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// avEffectSetting, preloadCount, preloadedItem, worldModels, inventoryIcons, messageIcons, constraintTemplate, actorData, deathItem, voiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseTemplateForm, templateForms, factions, keywords, numKeywords, data, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeywordForm::GetKeywordForm: CRASHLOGGER_PDB(59818@2026.10.24); the function name only, the class is our reading
// a_object, a_form, unk08: GUESS(low)
// boundMinX, boundMinY, boundMinZ, boundMaxX, boundMaxY, boundMaxZ, firstPackage, nextPackageNode, TESAIForm::unk08, TESAIForm::unk0C, TESAIForm::unk10: GUESS(low); the bounds, the AI data and the package list of the community headers
#pragma once

// The classes of the game's base forms, with the component bases in their real order, so that a cast from a form
// to one of its components gives the offset the game uses. Virtual functions other than the destructor, empty base
// classes, and everything after the last component that is needed are left out.

#include <cstddef>
#include <cstdint>

class BGSDestructibleObjectForm;
class BGSKeyword;
struct DestructibleObjectData;

// The type is kept as one byte in the form and handed out as this enumeration.
enum class FormType : std::uint32_t
{
    Race                = 0x0E,
    MagicEffect         = 0x12,
    Enchantment         = 0x15,
    Spell               = 0x16,
    Scroll              = 0x17,
    Activator           = 0x18,
    TalkingActivator    = 0x19,
    Armor               = 0x1A,
    Book                = 0x1B,
    Container           = 0x1C,
    Door                = 0x1D,
    Ingredient          = 0x1E,
    Light               = 0x1F,
    Misc                = 0x20,
    Apparatus           = 0x21,
    MovableStatic       = 0x24,
    Flora               = 0x27,
    Furniture           = 0x28,
    Weapon              = 0x29,
    Ammo                = 0x2A,
    NPC                 = 0x2B,
    KeyMaster           = 0x2D,
    AlchemyItem         = 0x2E,
    ConstructibleObject = 0x31,
    Projectile          = 0x32,
    SoulGem             = 0x34,
    Location            = 0x68
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    FormType GetFormType() const { return static_cast<FormType>(formType); }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    static BGSDestructibleObjectForm* GetDestructibleForm(TESBoundObject* a_object);  // compared: 0x1d3490

    std::int16_t boundMinX;  // 20
    std::int16_t boundMinY;  // 22
    std::int16_t boundMinZ;  // 24
    std::int16_t boundMaxX;  // 26
    std::int16_t boundMaxY;  // 28
    std::int16_t boundMaxZ;  // 2A
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESTexture : public BaseFormComponent
{
public:
    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    std::int32_t  value;  // 08
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    float         weight;  // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    void*         formEnchanting;       // 08
    std::uint16_t castingType;          // 10
    std::uint16_t amountofEnchantment;  // 12
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

class TESRaceForm : public BaseFormComponent
{
public:
    void* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class TESAttackDamageForm : public BaseFormComponent
{
public:
    std::uint16_t attackDamage;  // 08
};
static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm size");

class TESContainer : public BaseFormComponent
{
public:
    void**        containerObjects;     // 08
    std::uint32_t numContainerObjects;  // 10
    bool          allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList : public BaseFormComponent
{
public:
    void* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

class TESAIForm : public BaseFormComponent
{
public:
    std::uint32_t unk08;            // 08
    std::uint32_t unk0C;            // 0C
    std::uint32_t unk10;            // 10
    void*         firstPackage;     // 18
    void*         nextPackageNode;  // 20
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSPreloadable : public BaseFormComponent
{
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    void* pickupSound;   // 08
    void* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSEquipType : public BaseFormComponent
{
public:
    void* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSBlockBashData : public BaseFormComponent
{
public:
    void* blockBashImpactDataSet;  // 08
    void* altBlockMaterialType;    // 10
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");

class BGSSkinForm : public BaseFormComponent
{
public:
    void* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

struct BIPED_MODEL
{
    std::uint32_t bipedObjectSlots;  // 0
    std::uint32_t armorType;         // 4
};
static_assert(sizeof(BIPED_MODEL) == 0x8, "BIPED_MODEL size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BIPED_MODEL bipedModelData;  // 08
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    void* unk08;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class TESBipedModelForm : public BaseFormComponent
{
public:
    TESModelTextureSwap worldModels[2];          // 08
    TESIcon             inventoryIcons[2];       // 78
    BGSMessageIcon      messageIcons[2];         // 98
    TESModel            constraintTemplate;      // C8
};
static_assert(sizeof(TESBipedModelForm) == 0xF0, "TESBipedModelForm size");

class TESActorBaseData : public BaseFormComponent
{
public:
    std::uint8_t  actorData[0x18];   // 08
    void*         deathItem;         // 20
    void*         voiceType;         // 28
    void*         baseTemplateForm;  // 30
    void**        templateForms;     // 38
    void*         factions[3];       // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// Not a form component: it has a virtual table of its own.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    static BGSKeywordForm* GetKeywordForm(TESForm* a_form);  // compared: 0x1d8a50

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class MagicItem :
    public TESBoundObject,  // 000
    public TESFullName,     // 030
    public BGSKeywordForm   // 040
{
public:
    void*         effects[3];       // 58
    std::int32_t  hostileCount;     // 70
    void*         avEffectSetting;  // 78
    std::uint32_t preloadCount;     // 80
    void*         preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size up to its last declared part");

class TESObjectACTI :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public BGSDestructibleObjectForm,  // 078
    public BGSOpenCloseForm,           // 088
    public BGSKeywordForm              // 090
{
};
static_assert(sizeof(TESObjectACTI) == 0xA8, "TESObjectACTI size up to its last declared part");

class TESObjectARMO :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESRaceForm,                // 040
    public TESEnchantableForm,         // 050
    public TESValueForm,               // 068
    public TESWeightForm,              // 078
    public BGSDestructibleObjectForm,  // 088
    public BGSPickupPutdownSounds,     // 098
    public TESBipedModelForm,          // 0B0
    public BGSEquipType,               // 1A0
    public BGSBipedObjectForm,         // 1B0
    public BGSBlockBashData,           // 1C0
    public BGSKeywordForm              // 1D8
{
};
static_assert(sizeof(TESObjectARMO) == 0x1F0, "TESObjectARMO size up to its last declared part");

class TESObjectBOOK :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESValueForm,               // 088
    public TESWeightForm,              // 098
    public TESDescription,             // 0A8
    public BGSDestructibleObjectForm,  // 0B8
    public BGSMessageIcon,             // 0C8
    public BGSPickupPutdownSounds,     // 0E0
    public BGSKeywordForm              // 0F8
{
};
static_assert(sizeof(TESObjectBOOK) == 0x110, "TESObjectBOOK size up to its last declared part");

class TESObjectCONT :
    public TESBoundObject,            // 000
    public TESContainer,              // 030
    public TESFullName,               // 048
    public TESModelTextureSwap,       // 058
    public TESWeightForm,             // 090
    public BGSDestructibleObjectForm  // 0A0
{
};
static_assert(sizeof(TESObjectCONT) == 0xB0, "TESObjectCONT size up to its last declared part");

class TESObjectDOOR :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModelTextureSwap,       // 040
    public BGSDestructibleObjectForm  // 078
{
};
static_assert(sizeof(TESObjectDOOR) == 0x88, "TESObjectDOOR size up to its last declared part");

class IngredientItem :
    public MagicItem,                 // 000
    public TESModelTextureSwap,       // 090
    public TESIcon,                   // 0C8
    public TESWeightForm,             // 0D8
    public BGSEquipType,              // 0E8
    public BGSDestructibleObjectForm  // 0F8
{
};
static_assert(sizeof(IngredientItem) == 0x108, "IngredientItem size up to its last declared part");

class TESObjectLIGH :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModelTextureSwap,       // 040
    public TESIcon,                   // 078
    public BGSMessageIcon,            // 088
    public TESWeightForm,             // 0A0
    public TESValueForm,              // 0B0
    public BGSDestructibleObjectForm  // 0C0
{
};
static_assert(sizeof(TESObjectLIGH) == 0xD0, "TESObjectLIGH size up to its last declared part");

class TESObjectMISC :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESValueForm,               // 088
    public TESWeightForm,              // 098
    public BGSDestructibleObjectForm,  // 0A8
    public BGSMessageIcon,             // 0B8
    public BGSPickupPutdownSounds,     // 0D0
    public BGSKeywordForm              // 0E8
{
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size up to its last declared part");

class TESObjectSTAT :
    public TESBoundObject,      // 000
    public TESModelTextureSwap  // 030
{
};
static_assert(sizeof(TESObjectSTAT) == 0x68, "TESObjectSTAT size up to its last declared part");

class BGSMovableStatic :
    public TESFullName,                // 000
    public BGSDestructibleObjectForm,  // 010
    public TESObjectSTAT               // 020
{
};
static_assert(sizeof(BGSMovableStatic) == 0x88, "BGSMovableStatic size up to its last declared part");

class TESObjectWEAP :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESEnchantableForm,         // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public TESAttackDamageForm,        // 0C0
    public BGSDestructibleObjectForm,  // 0D0
    public BGSEquipType,               // 0E0
    public BGSPreloadable,             // 0F0
    public BGSMessageIcon,             // 0F8
    public BGSPickupPutdownSounds,     // 110
    public BGSBlockBashData,           // 128
    public BGSKeywordForm              // 140
{
};
static_assert(sizeof(TESObjectWEAP) == 0x158, "TESObjectWEAP size up to its last declared part");

class TESAmmo :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public BGSMessageIcon,             // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public BGSDestructibleObjectForm,  // 0C0
    public BGSPickupPutdownSounds,     // 0D0
    public TESDescription,             // 0E8
    public BGSKeywordForm              // 0F8
{
};
static_assert(sizeof(TESAmmo) == 0x110, "TESAmmo size up to its last declared part");

class TESActorBase :
    public TESBoundObject,             // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm              // 110
{
};
static_assert(sizeof(TESActorBase) == 0x128, "TESActorBase size up to its last declared part");

class AlchemyItem :
    public MagicItem,                 // 000
    public TESModelTextureSwap,       // 090
    public TESIcon,                   // 0C8
    public BGSMessageIcon,            // 0D8
    public TESWeightForm,             // 0F0
    public BGSEquipType,              // 100
    public BGSDestructibleObjectForm  // 110
{
};
static_assert(sizeof(AlchemyItem) == 0x120, "AlchemyItem size up to its last declared part");

class BGSProjectile :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModel,                  // 040
    public BGSPreloadable,            // 068
    public BGSDestructibleObjectForm  // 070
{
};
static_assert(sizeof(BGSProjectile) == 0x80, "BGSProjectile size up to its last declared part");

class TESRace :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESDescription,      // 030
    public TESSpellList,        // 040
    public BGSSkinForm,         // 050
    public BGSBipedObjectForm,  // 060
    public BGSKeywordForm       // 070
{
};
static_assert(sizeof(TESRace) == 0x88, "TESRace size up to its last declared part");

class EffectSetting :
    public TESForm,               // 000
    public TESFullName,           // 020
    public BGSMenuDisplayObject,  // 030
    public BGSKeywordForm         // 040
{
};
static_assert(sizeof(EffectSetting) == 0x58, "EffectSetting size up to its last declared part");

class BGSLocation :
    public TESForm,        // 000
    public TESFullName,    // 020
    public BGSKeywordForm  // 030
{
};
static_assert(sizeof(BGSLocation) == 0x48, "BGSLocation size up to its last declared part");
