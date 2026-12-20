// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, TESObjectREFR: EXE_RTTI
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2bf490, TESObjectCELL::refData, CellRefData2bf490, CellRefData2bf490::handleData, CellRefData2bf490::handleCount, TESObjectREFR::unk08, TESObjectREFR::handleRefObject, TESObjectREFR::Slot01 to TESObjectREFR::Slot92, TESObjectREFR::Slot93, LookupRefrByHandle17ebe0, handle, count, index, lookedUp, ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3ff;
    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 08
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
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
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();

    // 08
    std::uint8_t unk08[0x18];
    // 20
    BSHandleRefObject handleRefObject;
};
static_assert(0x28 == offsetof(TESObjectREFR, handleRefObject) + sizeof(void*), "count sits 8 bytes into the handle object");

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    explicit NiPointer(T* a_init) :
        ptr(a_init) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->handleRefObject.DecRefCount();
        }
    }

    T* ptr;
};

struct CellRefData2bf490
{
    // 000
    std::uint8_t unk000[0x148];
    // 148
    std::uint32_t* handleData;
    // 150
    std::uint32_t handleCapacity;
    // 154
    std::uint32_t unk154;
    // 158
    std::uint32_t handleCount;
};
static_assert(0x158 == offsetof(CellRefData2bf490, handleCount), "handle count offset");

// Guess: looks the reference for a handle up and stores it in out. Stand-in signature: the
// engine passes the pointer slot of the counted pointer, which a reference to a raw pointer
// names just as well.
void LookupRefrByHandle17ebe0(const std::uint32_t& a_handle, TESObjectREFR*& a_out);

class TESObjectCELL
{
public:
    // Looks up every reference handle of the cell and calls its slot 0x93 on each reference that
    // is found; the counted pointer drops again at the end of each pass.
    void Function2bf490();

    // 000
    std::uint8_t unk000[0x130];
    // 130
    CellRefData2bf490* refData;
};
static_assert(0x130 == offsetof(TESObjectCELL, refData), "reference data pointer offset");
