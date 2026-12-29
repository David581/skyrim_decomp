// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: DialoguePackage::DialoguePackage from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp:488
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// TESPackage, TESPackage::SetProcedureType, TESPackage::procedure: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; SetProcedureType is named in the merged header unmapped/support/TESPackage_498880.h
// DialoguePackage::DialoguePackage, TESObjectREFR::PauseCurrentDialogue, CheckForClosestConversation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the source declares PauseCurrentDialogue in the actor class
// actor, targetActor, genericSecondLocation, headTrackActor, createdPackage, eventWaitTimer, listenTimer, sceneGenerated, a_actor, a_target, a_created: GUESS(low); the Fallout source has hActor, hTargetActor, hGenericSecondLoc, bActorHeadTrack, bCreatedPack, fEventWaitTimer, fListenTimer, bSceneGenerated, ahAct, ahTarg and abCreated
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// HandleManager18ff80, genericLocation, g_player3230778, packageFlags, unk24, unk30, unk40, Slot01..Slot86: GUESS(low)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of TESObjectREFR, partly in its OBJ_REFR data there
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); the places of two further bases, which nothing here uses
// unk70, unk78, unk80, unk90, unk9C: GUESS(low)
// TESObjectREFR::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageEventAction, idle, topic, data, packLoc, idleCollection, packConditions, combatStyle, ownerQuest, onBegin, onEnd, onChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESPackage, the pointers there to a type of their own are plain here
// topicType, unk0C, unk14, unk24, unk28, unk2C, unk50, unk54, unk58, unk5C, unkDC: GUESS(low)
// PackageEventAction::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

struct LOADED_REF_DATA;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void PauseCurrentDialogue(bool a_pause);  // 87

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30;            // 30
    std::uint64_t    unk38;            // 38
    TESForm*         objectReference;  // 40
    NiPoint3         angle;            // 48
    NiPoint3         location;         // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70;            // 70
    std::uint64_t    unk78;            // 78
    std::uint64_t    unk80;            // 80
    std::uint64_t    unk88;            // 88
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};

class Actor : public TESObjectREFR
{
};

// The image looks some actor handles up through 0x18ff80, another copy of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from this function
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorPointer = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class TESCombatStyle;
class TESIdleForm;
class TESQuest;

// What an actor does when a package begins, ends or changes.
struct PackageEventAction
{
    TESIdleForm*  idle;       // 00
    std::uint32_t type;       // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t topicType;  // 10
    std::uint32_t unk14;      // 14
    void*         topic;      // 18
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction size");

class TESPackage
{
public:
    TESPackage();           // callee at 0x496ca0, declared only
    virtual ~TESPackage();  // 00; callee at 0x496dd0, declared only

    void SetProcedureType(std::uint32_t a_type);  // callee at 0x497810, declared only

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
    std::uint32_t packageFlags;  // 20
    std::uint32_t unk24;    // 24
    std::uint32_t unk28;    // 28
    std::uint32_t unk2C;    // 2C
    void*         data;     // 30
    void*         packLoc;  // 38
    void*         unk40;         // 40
    void*              idleCollection;  // 48
    std::uint32_t      unk50;           // 50
    std::uint32_t      unk54;           // 54
    std::uint32_t      unk58;           // 58
    std::uint32_t      unk5C;           // 5C
    void*              packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::uint32_t procedure;     // D8
    std::uint32_t unkDC;         // DC
};
static_assert(offsetof(TESPackage, packageFlags) == 0x20, "TESPackage::packageFlags offset");
static_assert(offsetof(TESPackage, procedure) == 0xD8, "TESPackage::procedure offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class DialoguePackage;

class PlayerCharacter : public Actor
{
public:
    void CheckForClosestConversation(Actor* a_actor, Actor* a_target, DialoguePackage* a_package);  // callee at 0x7429c0, declared only
};

extern PlayerCharacter* g_player3230778;  // 0x3230778

class DialoguePackage : public TESPackage
{
public:
    DialoguePackage(const BSPointerHandle<Actor>& a_actor, const BSPointerHandle<Actor>& a_target, bool a_created);
    ~DialoguePackage() override;

    BSPointerHandle<TESObjectREFR> genericLocation;        // E0
    BSPointerHandle<TESObjectREFR> genericSecondLocation;  // E4
    BSPointerHandle<Actor>         actor;                  // E8
    BSPointerHandle<Actor>         targetActor;            // EC
    bool                           headTrackActor;         // F0
    bool                           createdPackage;         // F1
    float                          eventWaitTimer;         // F4
    float                          listenTimer;            // F8
    bool                           sceneGenerated;         // FC
};
static_assert(offsetof(DialoguePackage, actor) == 0xE8, "DialoguePackage::actor offset");
static_assert(offsetof(DialoguePackage, headTrackActor) == 0xF0, "DialoguePackage::headTrackActor offset");
static_assert(offsetof(DialoguePackage, eventWaitTimer) == 0xF4, "DialoguePackage::eventWaitTimer offset");
static_assert(offsetof(DialoguePackage, sceneGenerated) == 0xFC, "DialoguePackage::sceneGenerated offset");
