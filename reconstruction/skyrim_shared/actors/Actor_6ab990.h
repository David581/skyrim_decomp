// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, PlayerCharacter, BGSKeyword, TESRace: EXE_RTTI
// Actor::GetMountedBy, Actor::race: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::HasKeywordHelper, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, ::objects, ::objectInit, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6ab990, PlayerCharacter::Function75dc60, PlayerCharacter::Function756bf0, g_player3230778, g_actor31df300, kKeyword155, LookupDefault, TESRace::flags164, NiPointer::pointee, refWord, unk0C, unk08, unk160, SlotNN: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BGSDefaultObjectManager.cpp:26 (BGSDefaultObjectManager::GetObject) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::kTotal, BGSDefaultObjectManager::unk00, TESRace::unk20, Actor::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class BGSKeyword : public TESForm
{
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refWord;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {
    }

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

class BGSDefaultObjectManager
{
public:
    enum : std::uint32_t
    {
        kKeyword155 = 155,
        kTotal = 0x174
    };

    static BGSDefaultObjectManager* GetSingleton();

    template <class T>
    T* LookupDefault(std::uint32_t index) const
    {
        return objectInit[index] ? static_cast<T*>(objects[index]) : nullptr;
    }

    std::uint8_t unk00[0x20];
    // 020
    TESForm* objects[kTotal];
    // BC0
    bool objectInit[kTotal];
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "init flags offset");

class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0x144];
    // 164
    std::uint32_t flags164;
};
static_assert(offsetof(TESRace, flags164) == 0x164, "race flag word offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* keyword) const;
};

class Actor : public TESObjectREFR
{
public:
    bool GetMountedBy(NiPointer<Actor>& rider);

    bool Function6ab990(Actor* other);

    std::uint8_t unk30[0x1C8];
    // 1F8
    TESRace* race;
};
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

class PlayerCharacter
{
public:
    bool Function75dc60() const;
    bool Function756bf0() const;
};

extern PlayerCharacter* g_player3230778;
extern Actor* g_actor31df300;
