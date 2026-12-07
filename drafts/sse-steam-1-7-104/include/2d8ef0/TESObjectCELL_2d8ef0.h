// Source exposure: mixed (the pinned image listing; community declarations; project actor and extra data units; sibling sources).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (flag bit test by index).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (smart pointer release on scope exit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (smart pointer release on scope exit).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::AddTranslateObject, ExtraDataList::HasExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESObjectCELL::loadedData, LOADED_CELL_DATA, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::extraList, TESForm, ExtraDataList, NiAVObject, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLoadView, gBGSSaveLoadGame, unk340: GUESS(low); the save-load manager pointer and its flag word, named as in the merged actor units
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (cookbook rule 16)
// ResolveReferenceHandle, HandleReference, pointer, TranslateHandleArray, TranslateHandleArray::Append2db830, translateHandles, kTranslateExtraType, kLoadingFlagBit, added, object, handle, reference, extraType, word, bit, ptr, refCount, gap0C: GUESS(low)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk00, unk08, unk78, unk120, Slot01, Slot02, Slot03, Slot04: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "AutoMemContext.h"

inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class SaveLoadView
{
public:
    std::uint8_t unk00[0x340];
    // 340
    std::uint32_t unk340;
};
extern SaveLoadView* gBGSSaveLoadGame;

class NiAVObject;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    volatile long refCount;
    std::uint32_t gap0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest belong to the handle
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }
};

class ExtraDataList
{
public:
    bool HasExtraData(std::uint32_t extraType) const;

    std::uint8_t unk00[0x18];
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
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    // 0x70
    virtual NiAVObject* Get3D2() const;

    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

    T* ptr;
};

class ObjectRefHandle
{
public:
    std::uint32_t handle;
};

bool ResolveReferenceHandle(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& reference);

// A reference resolved from its handle and held for the length of a scope.
class HandleReference
{
public:
    explicit HandleReference(const ObjectRefHandle& handle) { ResolveReferenceHandle(handle, pointer); }

    TESObjectREFR* get() const { return pointer.get(); }

private:
    NiPointer<TESObjectREFR> pointer;
};

class TranslateHandleArray
{
public:
    void Append2db830(const ObjectRefHandle& handle);

    std::uint8_t unk00[0x18];
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x118];
    // 118
    TranslateHandleArray translateHandles;
};

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kTranslateExtraType = 0xa1,
        kLoadingFlagBit = 1
    };

    bool AddTranslateObject(const ObjectRefHandle& handle);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
