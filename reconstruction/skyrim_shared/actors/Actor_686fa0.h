// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling, a body adapted from the Fallout 4 decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation for the outline of the body, with the types, offsets and first call taken from the pinned image listing; the second half follows the merged unit skyrim_shared/actors/Character_6a2200
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:37
// TESForm, Actor, TESObjectCELL, TESWorldSpace: EXE_RTTI; the bases of Actor are left out and only the members used here are declared
// Actor::GetHeading, Actor::GetWorldspace, Actor::parentCell, Actor::extraList, Actor::currentProcess, AIProcess, TESPackage, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, Actor::data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_ignoreRaceSettings, OBJ_REFR::objectReference, a_position, a_cell, a_location, a_angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function303ba0, AIProcess::GetPackageThatIsRunning: CRASHLOGGER_PDB(59818@2026.10.24); the return type and the arguments are read from the callees
// Actor::Function686fa0, Actor::MoveToPosition6845f0, Actor::Slot01 to Actor::SlotA3, ExtraDataList::Function169a90, ExtraDataList::Function164c50, WORLD_LOCATION, a_heading, a_pitch, a_worldspace, a_first, a_second, a_third: GUESS(low)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// Actor::sourceFiles, Actor::formFlags, Actor::formID, Actor::inGameFormFlags, Actor::formType, Actor::loadedData, Actor::refScale, Actor::modelState, Actor::preDestroyed, Actor::postUpdateDispelList, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unk1B, Actor::unk1C, Actor::unk20, Actor::unk30, Actor::unk38, Actor::unk90, Actor::unkA0, Actor::unkB0, Actor::unkB8, Actor::unkC0, Actor::unkC8, Actor::unkCC, Actor::unkD0, Actor::unkD8, Actor::unkE0: GUESS(low); not used here, the types are guesses
// LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
// Actor::refCount: GUESS(low); CommonLibSSE-NG has these names in a part of the class that it declares through another type
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectCELL;
class TESPackage;
class TESWorldSpace;
struct WORLD_LOCATION;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSExtraData;

class ExtraDataList
{
public:
    void            Function169a90();  // callee at 0x169a90; adds the extra data of type 0x93 when it is missing
    WORLD_LOCATION* Function164c50();  // callee at 0x164c50

    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};

class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();  // callee at 0x6e9a80
};

struct LOADED_REF_DATA;

class Actor
{
public:
    virtual ~Actor();  // 00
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
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    // Marks the actor's position as bad, moves it, and hands the new place on when a package is running.
    void Function686fa0(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldspace);  // compared: 0x686fa0

    TESWorldSpace* GetWorldspace();  // callee at 0x2f3e00
    void           MoveToPosition6845f0(const NiPoint3& a_position, float a_heading, float a_pitch, TESObjectCELL* a_cell,
                  TESWorldSpace* a_worldspace, bool a_first, bool a_second, bool a_third);  // callee at 0x6845f0
    void           Function303ba0(TESWorldSpace* a_worldspace, TESObjectCELL* a_cell, const NiPoint3& a_location, float a_angle);  // callee at 0x303ba0

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    std::uint32_t refCount;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    OBJ_REFR       data;            // 40
    TESObjectCELL* parentCell;      // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList  extraList;       // 70
    std::uint64_t unk90;  // 90
    std::uint16_t refScale;  // 98
    std::int8_t modelState;  // 9A
    bool preDestroyed;  // 9B
    void* unkA0;  // A0
    void* postUpdateDispelList;  // A8
    std::uint32_t unkB0;  // B0
    void* unkB8;  // B8
    void* unkC0;  // C0
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
    void* unkD0;  // D0
    void* unkD8;  // D8
    void* unkE0;  // E0
    std::uint32_t boolBits;  // E8
    float updateTargetTimer;  // EC
    std::uint32_t criticalStage;  // F0
    AIProcess*     currentProcess;  // F8
};
static_assert(offsetof(Actor, data) == 0x40, "Actor::data offset");
static_assert(offsetof(Actor, parentCell) == 0x60, "Actor::parentCell offset");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
