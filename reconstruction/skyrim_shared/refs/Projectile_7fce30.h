// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: Projectile::GetMineReactsToTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_f_f4.cpp:304
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESObjectREFR, Actor, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Actor::GetFactionFightReaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsDead, Projectile::shooter, FIGHT_REACTION, FIGHT_REACTION::kNeutral, FIGHT_REACTION::kEnemy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::GetMineReactsToTarget, Projectile::GetShooterHandle, Actor::GetFactionRank, Actor::GetCommandingActor, IsUnfriendly, GetActorHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetFactionRank names the callee at 0x69d3c0 and GetCommandingActor the one at 0x69c120
// a_shooterActor, a_ownerFaction: GUESS(low); the Fallout source has apShooterActor and apOwnerFaction
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetIntValue, Setting::intValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// iProjectileMineShooterCanTrigger: OBSERVED; the setting's own name in the image
// CreateRefHandle, kNullHandle, a_actor: GUESS(low); the callee at 0x17e4b0 and the empty handle at 0x219e55c, as in the merged unit skyrim_shared/actors/Actor_6a50d0.h
// Actor::Slot04..Actor::Slot98, unk30, unkA0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header BSPointerHandleLookup.h, labelled there
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of TESObjectREFR, partly in its OBJ_REFR data there
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); the places of two further bases, which nothing here uses
// unk70, unk78, unk80, unk90, unk9C: GUESS(low)
// TESObjectREFR::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BSPointerHandleLookup.h"

class TESFaction;

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    std::int32_t GetIntValue() const { return intValue; }

    std::int32_t intValue;     // 08
    const char*  settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> iProjectileMineShooterCanTrigger;

enum class FIGHT_REACTION : std::uint32_t
{
    kNeutral = 0,
    kEnemy = 1
};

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
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class Actor : public TESObjectREFR
{
public:
    std::int32_t   GetFactionRank(TESFaction* a_faction, bool a_isPlayer);  // callee at 0x69d3c0, declared only
    FIGHT_REACTION GetFactionFightReaction(Actor* a_other) const;           // callee at 0x69ca50, declared only
    ActorHandle    GetCommandingActor() const;                              // callee at 0x69c120, declared only
};

extern const ActorHandle kNullHandle;  // 0x219e55c

void CreateRefHandle(ActorHandle& a_out, Actor* a_actor);  // callee at 0x17e4b0, declared only

// The handle of an actor; an actor that nothing refers to yet has none.
inline std::uint32_t GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return kNullHandle.handle;
    }
    ActorHandle handle;
    CreateRefHandle(handle, a_actor);
    return handle.handle;
}

inline bool IsUnfriendly(FIGHT_REACTION a_reaction)
{
    return a_reaction == FIGHT_REACTION::kNeutral || a_reaction == FIGHT_REACTION::kEnemy;
}

class Projectile : public TESObjectREFR
{
public:
    bool GetMineReactsToTarget(Actor* a_target, Actor* a_shooterActor, TESFaction* a_ownerFaction);

    ObjectRefHandle GetShooterHandle() const { return shooter; }

    std::uint8_t    unkA0[0x88];  // A0
    ObjectRefHandle shooter;      // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
