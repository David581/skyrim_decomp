// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// NiPoint3::operator== resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:17 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL, TESWorldSpace, BGSLocation, PlayerCharacter, ExtraDataList: EXE_RTTI
// TESObjectREFR::SetStartingPosition, TESObjectCELL::GetLocation, TESWorldSpace::GetLocationFromPosition, ExtraDataList::SetStartingPosition: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of this function carries an address suffix, left out here
// ExtraDataList::Function16a1f0: GUESS(low); placeholder, used instead of the CrashLogger name below so a binder does not confuse it with the cell's member
// BSExtraDataList::GetLocation: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the callee at 0x16a1f0, cited in this comment only
// TESObjectREFR::GetSaveParentCell, ::data, ::parentCell, ::extraList, ::formID, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, TESObjectCELL::cellFlags, ::worldSpace, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// niPointZero, g_player3230778, PlayerCharacter::cachedLocation, kPlayerRefID, kStartingPositionContext, TESObjectREFR::Cell, SlotNN, unkNN: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct NiPoint3
{
    bool operator==(const NiPoint3& other) const { return x == other.x && y == other.y && z == other.z; }

    float x;
    float y;
    float z;
};

extern NiPoint3 niPointZero;

class BGSLocation;
class TESObjectREFR;

class TESWorldSpace
{
public:
    BGSLocation* GetLocationFromPosition(const NiPoint3& position);
};

class TESObjectCELL
{
public:
    BGSLocation* GetLocation();

    std::uint8_t unk00[0x40];
    // 40
    std::uint8_t cellFlags;
    std::uint8_t unk41[0xE7];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "world space offset");

class ExtraDataList
{
public:
    // CrashLogger names this callee BSExtraDataList::GetLocation (see the header's name lines)
    BGSLocation* Function16a1f0();
    void SetStartingPosition(TESObjectREFR* reference, const NiPoint3& position, const NiPoint3& angle, BGSLocation* location);

    std::uint8_t unk00[0x18];
};

class PlayerCharacter
{
public:
    std::uint8_t unk00[0xAD8];
    // AD8
    BGSLocation* cachedLocation;
};

extern PlayerCharacter* g_player3230778;

struct OBJ_REFR
{
    void*    unk00;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};

class TESObjectREFR
{
public:
    enum : std::uint32_t
    {
        kPlayerRefID = 0x14,
        kStartingPositionContext = 0x67
    };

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
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    using Cell = TESObjectCELL;

    virtual Cell* GetSaveParentCell() const;

    void SetStartingPosition(const NiPoint3& position);

    std::uint8_t unk08[0xC];
    // 14
    std::uint32_t formID;
    std::uint8_t unk18[0x28];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    void* unk68;
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
