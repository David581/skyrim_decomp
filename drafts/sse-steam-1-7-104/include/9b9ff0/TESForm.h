// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known. The origin check reports a trivial similarity for the BSFixedString default constructor to the sibling body below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:58081
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, item, next, TESForm, LookupByID, AsReference1, AsReference2, FormType, formFlags, formID, formType, TESObjectREFR, TESContainer, InventoryChanges, ExtraDataList, None, Keyword, LocationRefType, Activator, TalkingActivator, Flora, Furniture, Misc, Apparatus, KeyMaster, ConstructibleObject, SoulGem, Reference, ActorCharacter, Quest, BGSBaseAlias, TESQuest, owningQuest, aliasID, GetContainer, GetInventoryChanges, extraList, IItemChangeVisitor, VisitInventory, BSContainer::ForEachResult, ActiveEffect, MagicTarget, Actor, target, GetBaseObject, ForEachActiveEffectVisitor, VisitEffects, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SlotNN, unk08, unk18, unk1B, unk00, unk30, unk48, unk98, ExtraDataList::unk00, ActiveEffect::unk00, ActiveEffect::unk58: GUESS(low) STANDIN
// BGSBaseAlias::QType, TESQuest::GetAlias, GetUniqueID, ItemChange, GetFormEditorID, AddCompileIndex: SYMBOLS(tesv-2013-map)
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// refCount, ActiveEffect::GetUniqueID: GUESS(low)
// BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// ForEachResult::kStop, ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// object, extraLists, baseObject: GUESS(low)
// usUniqueID, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data is the local spelling of the community member _data.
// GetReferenceHandle, GetLeveledNPC: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSBaseAlias::aliasName, TESTopic, TESTopic::ownerQuest, TESTopicInfo, TESTopicInfo::parentTopic, FormType::Info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::unk20: GUESS(low) STANDIN
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESObjectREFR;
class TESContainer;
class InventoryChanges;
class ExtraDataList;
class TESFile;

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

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual const TESObjectREFR* AsReference2() const;
    virtual TESObjectREFR* AsReference1();

    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;

    std::uint64_t unk08;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t unk18;
    FormType formType;
    std::uint8_t unk1B[5];

    static TESForm* LookupByID(std::uint32_t formID);
    static void AddCompileIndex(std::uint32_t& formID, TESFile* file);
};

class BSFixedString
{
public:
    // Start with no interned string.
    BSFixedString() : data(nullptr) {}
    explicit BSFixedString(const char* text);
    BSFixedString& operator=(BSFixedString&& source);
    ~BSFixedString();

    const char* data;  // 00
};

class TESQuest;

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();
    virtual void Slot01();
    virtual void Slot02();
    virtual const BSFixedString& QType() const;

    BSFixedString aliasName;  // 08
    TESQuest* owningQuest;
    std::uint32_t aliasID;
};

class TESQuest : public TESForm
{
public:
    BGSBaseAlias* GetAlias(std::uint32_t aliasID) const;
};

class TESTopic : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESQuest* ownerQuest;      // 40
};

class TESTopicInfo : public TESForm
{
public:
    TESTopic* parentTopic;  // 20
};

class ExtraDataList
{
public:
    void GetUniqueID(std::uint16_t& uniqueID, std::uint32_t& ownerID) const;
    TESForm* GetLeveledNPC() const;
    std::uint32_t* GetReferenceHandle(std::uint32_t* handle) const;

    std::uint8_t unk00[0x28];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Release one retained reference atomically.
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }

    long refCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESContainer* GetContainer();
    InventoryChanges* GetInventoryChanges();

    std::uint8_t unk30[0x10];
    TESForm* baseObject;
    std::uint8_t unk48[0x28];
    ExtraDataList extraList;
    std::uint8_t unk98[8];
};

template <class T>
struct BSSimpleList
{
    T item;
    BSSimpleList* next;
};

struct ItemChange
{
    TESForm* object;
    BSSimpleList<ExtraDataList*>* extraLists;
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        // Restore the base visitor interface when destroying a concrete visitor.
        virtual ~IItemChangeVisitor() {}
        virtual BSContainer::ForEachResult Visit(ItemChange& entry) = 0;
    };

    void VisitInventory(IItemChangeVisitor& visitor);
};

class Actor;
class ActiveEffect;

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}
        virtual BSContainer::ForEachResult operator()(ActiveEffect* effect) = 0;
    };

    virtual ~MagicTarget();
    Actor* GetOwnerActor();
    void VisitEffects(ForEachActiveEffectVisitor& visitor);
};

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    ~Actor() override;
};

class ActiveEffect
{
public:
    const TESForm* GetBaseObject() const;
    std::uint16_t GetUniqueID() const { return usUniqueID; }

    std::uint8_t unk00[0x50];
    MagicTarget* target;
    std::uint8_t unk58[0x2C];
    std::uint16_t usUniqueID;
};
