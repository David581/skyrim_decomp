// Source exposure: mixed (pinned listing, merged reference and array units with community, sibling, symbol and CrashLogger names).
// Code origin: original from the listing using the merged smart pointer as in ProcessLists_7945f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scene65fda0, Vector65fda0, Form65fda0, Nearby65fda0, Range65fda0, Slot<slot>, unk00, unk1B, unk1C, unk30: GUESS(low) STANDIN
// Scene, IsExcluded, squared, flags, x, y, z, position, distance, object, limit, g_player3230778, g_nearby32307a0, CollectNearby65fda0, refs, range, it, end, handle, ref, extent, radius, Function301a50: GUESS(low)
// TESObjectREFR, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// ObjectRefPtr, ObjectRefHandle: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// BSTArray, BSTArrayHeapAllocator, Begin, End: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

struct Scene65fda0
{
    unsigned char unk00[0xF4];
    unsigned flags;

    // Test the scene flag that excludes this reference from the nearby list.
    bool IsExcluded() const { return ((flags >> 20) & 1) != 0; }
};

struct Vector65fda0
{
    float x;
    float y;
    float z;
};

struct Form65fda0
{
    virtual ~Form65fda0();  // 00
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
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual Scene65fda0* Scene();  // 70

    // TESForm prefix as in skyrim_shared/actors/Actor_6816a0.h. Here only the
    // virtual dispatch and the position of the following counted base are observed.
    void*         sourceFiles;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t inGameFormFlags;
    std::uint8_t  formType;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};

static_assert(sizeof(Form65fda0) == 0x20, "Form65fda0 size");

class TESObjectREFR : public Form65fda0, public BSHandleRefObject
{
public:
    Vector65fda0* Function301a50();

    unsigned char unk30[0x24];
    Vector65fda0 position;
};

struct Nearby65fda0
{
    float distance;
    ObjectRefHandle object;
};

struct Range65fda0
{
    const float* limit;
};

extern TESObjectREFR* g_player3230778;
extern BSTArray<Nearby65fda0, BSTArrayHeapAllocator> g_nearby32307a0;

unsigned CollectNearby65fda0(const BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>&, const Range65fda0&);
