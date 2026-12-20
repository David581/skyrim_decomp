// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LOADED_CELL_DATA, decalRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D2 at slot 0x70 of the vtable
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectCELL::Function2da100, HandlePushArray2da100, Function17e070, NiAVObject, Function18, unk00, TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiRTTI;

// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the result of TESObjectREFR::Get3D2.
class NiAVObject
{
public:
    virtual void N00();                          // 00
    virtual void N01();                          // 01
    virtual const NiRTTI* GetRTTI() const;       // 02
    virtual void*          Function18();         // 03
};

// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 112 slots precede Get3D2.
class TESForm
{
public:
    virtual void U00();  virtual void U01();  virtual void U02();  virtual void U03();
    virtual void U04();  virtual void U05();  virtual void U06();  virtual void U07();
    virtual void U08();  virtual void U09();  virtual void U0A();  virtual void U0B();
    virtual void U0C();  virtual void U0D();  virtual void U0E();  virtual void U0F();
    virtual void U10();  virtual void U11();  virtual void U12();  virtual void U13();
    virtual void U14();  virtual void U15();  virtual void U16();  virtual void U17();
    virtual void U18();  virtual void U19();  virtual void U1A();  virtual void U1B();
    virtual void U1C();  virtual void U1D();  virtual void U1E();  virtual void U1F();
    virtual void U20();  virtual void U21();  virtual void U22();  virtual void U23();
    virtual void U24();  virtual void U25();  virtual void U26();  virtual void U27();
    virtual void U28();  virtual void U29();  virtual void U2A();  virtual void U2B();
    virtual void U2C();  virtual void U2D();  virtual void U2E();  virtual void U2F();
    virtual void U30();  virtual void U31();  virtual void U32();  virtual void U33();
    virtual void U34();  virtual void U35();  virtual void U36();  virtual void U37();
    virtual void U38();  virtual void U39();  virtual void U3A();  virtual void U3B();
    virtual void U3C();  virtual void U3D();  virtual void U3E();  virtual void U3F();
    virtual void U40();  virtual void U41();  virtual void U42();  virtual void U43();
    virtual void U44();  virtual void U45();  virtual void U46();  virtual void U47();
    virtual void U48();  virtual void U49();  virtual void U4A();  virtual void U4B();
    virtual void U4C();  virtual void U4D();  virtual void U4E();  virtual void U4F();
    virtual void U50();  virtual void U51();  virtual void U52();  virtual void U53();
    virtual void U54();  virtual void U55();  virtual void U56();  virtual void U57();
    virtual void U58();  virtual void U59();  virtual void U5A();  virtual void U5B();
    virtual void U5C();  virtual void U5D();  virtual void U5E();  virtual void U5F();
    virtual void U60();  virtual void U61();  virtual void U62();  virtual void U63();
    virtual void U64();  virtual void U65();  virtual void U66();  virtual void U67();
    virtual void U68();  virtual void U69();  virtual void U6A();  virtual void U6B();
    virtual void U6C();  virtual void U6D();  virtual void U6E();  virtual void U6F();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference-count
// base sits at 0x20, as the release code reads it.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual NiAVObject* Get3D2() const;  // slot 70
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The array the handle is pushed to; the push is the leaf at RVA 0x17e070.
struct HandlePushArray2da100
{
    void Function17e070(const ObjectRefHandle& a_handle);
};

struct LOADED_CELL_DATA
{
    std::uint8_t          unk000[0x130];  // 000
    HandlePushArray2da100 decalRefs;      // 130
};
static_assert(offsetof(LOADED_CELL_DATA, decalRefs) == 0x130, "the array sits at 0x130");

class TESObjectCELL
{
public:
    bool Function2da100(const ObjectRefHandle& a_handle);

    std::uint8_t      unk00[0x130];  // 00
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loadedData offset");
