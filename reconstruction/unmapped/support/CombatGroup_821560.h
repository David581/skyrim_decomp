// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatGroup::CheckRemoveCombatTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f4.cpp:417
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_8_f2.cpp:85 resembles CombatTarget::IsLost (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatTarget, CombatMember, TESForm, TESObjectREFR, Actor, formFlags, TESObjectREFR::IsDead, lifeState, ACTOR_LIFE_STATE, targetHandle, attackerCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; IsDead is slot 99, declared there in TESObjectREFR
// kUnconcious: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled so there
// CombatGroup::CheckRemoveCombatTarget, FindMemberNearLocation, IsLost: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// searchCount, fleeingMemberCount, nonFleeingMemberCount, lastSeenTime, lastDetectedTime, GetTimeSinceSeen, GetTimeSinceDetected, a_combatTarget, a_radius: GUESS(low); the Fallout source has uiSearchCount, uiFleeingMemberCount, uiNonFleeingMemberCount, fLastKnownTimeStamp, fLastDetectedEventTimeStamp, apCombatTarget and afRadius
// stealthPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has it at 08 as here
// TESObjectREFR::GetReferencePositionInSpace, BGSWorldLocation, BGSWorldLocation::GetDistanceSquared, Actor::IsInActiveCombat: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// fCombatDetectionFleeingLostRemoveTime, fCombatDetectionLostRemoveTime, fCombatDetectionLostRemoveDistanceTime, fCombatDetectionLostRemoveDistance, fCombatStealthPointMax: OBSERVED; the setting names in the image
// HandleManager18ff80, MemberArray, kLost, kGoneMask, g_currentAITime, targetFlags, data, capacity, size, unk00, unk04, unk08, unk0C, unk30, unk38, unkA0, unkDC, stateBits, Slot01..Slot98: GUESS(low); unk0C is not the member of that name in NG
// members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of TESObjectREFR, partly in its OBJ_REFR data there
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); the places of two further bases, which nothing here uses
// unk70, unk78, unk80, unk90, unk9C: GUESS(low)
// TESObjectREFR::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern Setting fCombatDetectionFleeingLostRemoveTime;   // 0x20a3968
extern Setting fCombatDetectionLostRemoveTime;          // 0x20a3980
extern Setting fCombatDetectionLostRemoveDistanceTime;  // 0x20a3998
extern Setting fCombatDetectionLostRemoveDistance;      // 0x20a39b0
extern Setting fCombatStealthPointMax;                  // 0x20a37e8

extern const float g_currentAITime;  // 0x324430c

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
    static constexpr std::uint32_t kGoneMask = 0x820;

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
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSWorldLocation
{
public:
    float GetDistanceSquared(const BGSWorldLocation& a_other) const;  // callee at 0x2a0ef0, declared only

    float x;      // 00
    float y;      // 04
    float z;      // 08
    void* space;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSWorldLocation GetReferencePositionInSpace() const;  // callee at 0x2f0b70, declared only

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

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kUnconcious = 3
};

class Actor : public TESObjectREFR
{
public:
    struct ActorState1
    {
        std::uint32_t stateBits : 21;  // 0:00
        std::uint32_t lifeState : 4;   // 0:21
        std::uint32_t unk25 : 7;       // 0:25
    };

    bool IsInActiveCombat() const;  // callee at 0x6c9870, declared only

    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>(actorState1.lifeState); }

    std::uint8_t unkA0[0x28];  // A0
    ActorState1  actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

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

struct CombatTarget
{
    static constexpr std::uint8_t kLost = 1;

    float GetTimeSinceSeen() const { return g_currentAITime - lastSeenTime; }
    float GetTimeSinceDetected() const { return g_currentAITime - lastDetectedTime; }
    bool  IsLost() const { return (static_cast<std::uint8_t>(targetFlags >> kLost) & 1) != 0; }

    BSPointerHandle<Actor> targetHandle;      // 00
    std::uint32_t          unk04;             // 04
    float                  stealthPoints;     // 08
    std::uint8_t           unk0C[0x84];       // 0C
    float                  lastSeenTime;      // 90
    float                  lastDetectedTime;  // 94
    std::uint8_t           unk98[0x0C];       // 98
    std::uint16_t          attackerCount;     // A4
    std::uint16_t          targetFlags;       // A6
};
static_assert(offsetof(CombatTarget, lastSeenTime) == 0x90, "CombatTarget::lastSeenTime offset");
static_assert(offsetof(CombatTarget, attackerCount) == 0xA4, "CombatTarget::attackerCount offset");

struct CombatMember
{
    BSPointerHandle<Actor> memberHandle;  // 00
    std::uint32_t          unk04;         // 04
    std::uint32_t          unk08;         // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

struct MemberArray
{
    CombatMember* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t size;      // 10
};

class CombatGroup
{
public:
    bool CheckRemoveCombatTarget(const CombatTarget& a_combatTarget) const;

    // Finds a member who fights and is nearer to the actor than the radius, other than the actor himself.
    Actor* FindMemberNearLocation(const Actor* a_actor, const BGSWorldLocation& a_location, float a_radius) const
    {
        const float             radiusSquared = a_radius * a_radius;
        const std::uint32_t     count = members.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> member(BSPointerHandle<Actor>(members.data[i].memberHandle));
            if (member && member.get() != a_actor && member->IsInActiveCombat()) {
                const BGSWorldLocation memberLocation = member->GetReferencePositionInSpace();
                if (!(a_location.GetDistanceSquared(memberLocation) >= radiusSquared)) {
                    return member.get();
                }
            }
        }
        return nullptr;
    }

    std::uint8_t  unk00[0x20];            // 000
    MemberArray   members;                // 020
    std::uint8_t  unk38[0xA0];            // 038
    std::uint32_t searchCount;            // 0D8
    std::uint8_t  unkDC[0x78];            // 0DC
    std::uint32_t fleeingMemberCount;     // 154
    std::uint32_t nonFleeingMemberCount;  // 158
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
static_assert(offsetof(CombatGroup, searchCount) == 0xD8, "CombatGroup::searchCount offset");
static_assert(offsetof(CombatGroup, fleeingMemberCount) == 0x154, "CombatGroup::fleeingMemberCount offset");
