// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, TESObjectCELL, NiAVObject, NiNode, ExtraDataList: EXE_RTTI
// TESObjectREFR::GetRotationMatrix, TESObjectCELL::AttachReference3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Get3D2, TESObjectREFR::GetScale, ::data, ::parentCell, ::extraList, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiMatrix3, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiAVObject::parent, NiAVObject::local, NiNode::DetachChild2, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function3036a0, ExtraDataList::Function165bb0, NiPointer::pointee, refWord, source, linked, rotation, root, placedRef, deferred, SlotNN, unkNN: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resembles this unit's NiPoint3::operator=; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resembles this unit's NiPointer::~NiPointer; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resembles this unit's NiPointer::~NiPointer; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;
    // 24
    NiPoint3 translate;
    // 30
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "transform is 0x34 bytes");

class NiAVObject;

class NiNode
{
public:
    virtual ~NiNode();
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
    virtual void DetachChild2(NiAVObject* child);
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0x28];
    // 30
    NiNode* parent;
    std::uint8_t unk38[0x10];
    // 48
    NiTransform local;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: updated with an interlocked operation in this unit's BSHandleRefObject::DecRefCount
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

    T* operator->() const { return pointee; }
    explicit operator bool() const { return pointee != nullptr; }

    T* pointee;
};

class TESObjectREFR;

class TESObjectCELL
{
public:
    void AttachReference3D(TESObjectREFR* placedRef, bool deferred);
};

class ExtraDataList
{
public:
    void Function165bb0(NiPointer<TESObjectREFR>& linked);

    std::uint8_t unk00[0x18];
};

struct OBJ_REFR
{
    void* objectReference;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual NiAVObject* Get3D2() const;

    void Function3036a0();
    NiMatrix3* GetRotationMatrix(NiMatrix3& rotation);
    float GetScale() const;

    std::uint8_t unk30[0x10];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    void* unk68;
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
