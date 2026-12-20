// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// HUDMeter, HUDObject: EXE_RTTI
// HUDMeter::ctor, HUDMeter::setPctName, HUDMeter::setBlinkingName, HUDMeter::fadeOutName, HUDMeter::fillPct: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class and was not used
// HUDObject::view, HUDObject::root, GFxValue, GFxMovieView, GPtr, BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial copies holding only what the constructor touches
// GFxMovieView::AddRef, GFxMovieView::Release, Slot01, unk20, unk0C, kFullFill, pad44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The movie view; the constructor takes a reference through an out-of-line call and gives one back through a slot.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Release();  // 45

    void AddRef();  // external: 0xcf31e0
};

template <class T>
class GPtr
{
public:
    GPtr& operator=(const GPtr& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_other.ptr;
        return *this;
    }

    T* ptr;  // 00
};

class GFxValue
{
public:
    GFxValue() :
        objectInterface(nullptr),
        type(0)
    {}
    ~GFxValue();

    void*         objectInterface;  // 00
    std::uint32_t type;  // 08
    std::uint32_t pad0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class BSFixedString
{
public:
    BSFixedString() :
        data(nullptr)
    {}
    ~BSFixedString();

    const char* data;  // 00
};

class HUDObject
{
public:
    HUDObject() :
        view{ nullptr }
    {}
    virtual ~HUDObject();  // 00

    GPtr<GFxMovieView> view;  // 08
    GFxValue           root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

class HUDMeter : public HUDObject
{
public:
    explicit HUDMeter(GPtr<GFxMovieView>& a_view);  // compared: 0x937ba0
    ~HUDMeter() override;  // 00

    BSFixedString setPctName;  // 28
    BSFixedString setBlinkingName;  // 30
    BSFixedString fadeOutName;  // 38
    float         fillPct;  // 40
    std::uint32_t pad44;  // 44
};
static_assert(sizeof(HUDMeter) == 0x48, "HUDMeter size");
static_assert(offsetof(HUDMeter, fillPct) == 0x40, "fillPct offset");
