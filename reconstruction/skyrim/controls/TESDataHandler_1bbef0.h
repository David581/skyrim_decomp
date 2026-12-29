// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 sibling decompilation through the included header).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler_1bbef0, BoundObject_1bbef0::UnClone3D, BoundObject_1bbef0::Clone3D, formType, TES_1bbef0::interiorCell, kLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the _1bbef0 suffix is a view marker
// Handle_1bbef0, BoundObject_1bbef0, Function1bbef0, Function1bc1c0, Function277a80, Function1eb370, Function1a2610, Function1a53d0, Slot*, Min, unk*, handle, g_tes32303b8, kFormContext, kSizeScale, kSizeOffset, kMaxDistance, kMinVectorLength, a_*: GUESS(low)
// AutoMemContext, NiPoint3, g_zeroPoint331c458: from the included headers, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (named by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

constexpr std::uint32_t kFormContext = 0x67;
constexpr float kSizeScale = 2.5f;
constexpr float kSizeOffset = 60.0f;
constexpr float kMaxDistance = 2048.0f;
constexpr float kMinVectorLength = 1e-6f;

// The smaller of two numbers.
inline float Min(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

// The handle of a reference; the merged handle class counts, which this function does not do.
struct Handle_1bbef0
{
    Handle_1bbef0() : handle(0) {}
    Handle_1bbef0(const Handle_1bbef0& a_other) : handle(a_other.handle) {}
    Handle_1bbef0& operator=(const Handle_1bbef0& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(Handle_1bbef0) == 0x4, "Handle_1bbef0 size");

// A form that can be placed; no merged class declares all the members used here.
class BoundObject_1bbef0
{
public:
    static constexpr std::uint8_t kLight = 0x1F;

    virtual ~BoundObject_1bbef0();  // 00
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
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void* Clone3D(TESObjectREFR* a_ref);  // 4A

    float         Function277a80();  // 0x277a80
    std::uint32_t Function1eb370();  // 0x1eb370

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(BoundObject_1bbef0, formType) == 0x1A, "BoundObject_1bbef0::formType offset");

// The merged views of TES declare either the world space call or the land height, not both.
class TES_1bbef0
{
public:
    TESWorldSpace* Function1a2610() const;                                // 0x1a2610
    bool           Function1a53d0(const NiPoint3& a_pos, float& a_height);  // 0x1a53d0

    std::uint8_t   unk00[0xC0];   // 00
    TESObjectCELL* interiorCell;  // C0
};
static_assert(offsetof(TES_1bbef0, interiorCell) == 0xC0, "TES_1bbef0::interiorCell offset");

extern TES_1bbef0* g_tes32303b8;  // 0x32303b8

class TESDataHandler_1bbef0
{
public:
    // compared: 0x1bbef0
    Handle_1bbef0 Function1bbef0(BoundObject_1bbef0* a_object, const NiPoint3& a_position, const NiPoint3& a_direction,
        bool a_moveAway, TESObjectREFR* a_reference, void* a_unk8);
    // 0x1bc1c0
    Handle_1bbef0 Function1bc1c0(BoundObject_1bbef0* a_object, const NiPoint3& a_position, const NiPoint3& a_angle,
        TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, void* a_unk7, TESObjectREFR* a_reference, void* a_unk9,
        bool a_unk10, bool a_unk11);
};
