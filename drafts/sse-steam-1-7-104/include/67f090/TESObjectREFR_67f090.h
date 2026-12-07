// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, PlayerCharacter, BGSKeyword, TESWorldSpace, ExtraDataList: EXE_RTTI
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESObjectREFR::HasKeywordHelper, ::extraList, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, ::objects, ::objectInit, NiPointer, DeleteThis, DecRefCount, LookupReferenceByHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function67f090, Actor::Function6abb90, ExtraDataList::Function1722a0, Handle32, Handle32::value, Handle32::Resolve, TESObjectREFR::GetExtraList, TESWorldSpace::Function310520, Query67f090, g_player3230778, kKeyword155, LookupDefault, NiPointer::pointee, refWord, unk0C, unkNN, SlotNN: GUESS(low)
// Adapted bodies: the NiPointer destructor and TESObjectREFR::GetExtraList resemble the sibling bodies cited below (CC0-1.0); those files were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:27642
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectREFR;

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

    volatile long refWord;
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

struct Handle32
{
    Handle32() :
        value(0)
    {
    }

    TESObjectREFR* Resolve() const;

    std::uint32_t value;
};

bool LookupReferenceByHandle(const Handle32& handle, NiPointer<TESObjectREFR>& out);

inline TESObjectREFR* Handle32::Resolve() const
{
    NiPointer<TESObjectREFR> found;
    LookupReferenceByHandle(*this, found);
    return found.get();
}

class ExtraDataList
{
public:
    Handle32 Function1722a0() const;

    std::uint8_t unk00[0x18];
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

struct Query67f090;

class TESWorldSpace
{
public:
    void Function310520(const Query67f090* query, TESObjectREFR** first, TESObjectREFR** second);
};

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

    TESWorldSpace* GetWorldSpace() const;

    ExtraDataList* GetExtraList() { return &extraList; }

    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

class PlayerCharacter;

extern PlayerCharacter* g_player3230778;

class Actor : public TESObjectREFR
{
public:
    bool Function6abb90(PlayerCharacter* player);

    void Function67f090(const Query67f090* query, TESObjectREFR** first, TESObjectREFR** second);
};
