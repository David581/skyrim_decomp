// Source exposure: mixed (CrashLogger PDB names; community declarations; merged units of this project; the pinned image listing).
// Code origin: declarations follow merged units, mainly skyrim_shared/actors/PlayerCharacter_744600.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RandomlyPlaySpecialIdles: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCamera, TESCamera::currentState, TESCameraState::id, Actor::IsDead, Actor::currentProcess, ActorState1::lifeState, ActorState1::sitSleepState, ActorState1::flyState, TESObjectREFR::GetWorldspace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera_746a10, TESCameraState_746a10, Actor_746a10, AIProcess_746a10, TESWorldSpace_746a10, SceneGraph_746a10, Camera_746a10, MuzzleFlash_746a10, TerrainManager_746a10: STANDIN GUESS(low); partial views under names of their own
// PlayerCharacter: EXE_RTTI STANDIN; a partial view
// ClearCurrentPackage, GetRunOncePackage, ClearRunOncePackage, GetMuzzleFlash, GetWorldTerrainManager, sleepSeconds, sleeping: GUESS(low); as in merged units
// g_playerCamera31a5478, g_player3230778, g_worldSceneGraph3230740: GUESS(low); as in merged units
// moveState, IsThirdPersonState, IsInThirdPerson, kThirdPersonStates, kLifeStateDying, kMemoryContext, UpdateFrame746a10, currentPackage, location, camera, Function<address>, Slot<number>, unk<offset>, a_*: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there. AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class Actor_746a10;
class TESPackage;

// One way in which the camera follows the player.
class TESCameraState_746a10
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t id;           // 18
};
static_assert(offsetof(TESCameraState_746a10, id) == 0x18, "id offset");

constexpr std::uint32_t kThirdPersonStates = 9;  // the first number of the third person states

// Whether a state shows the player from outside.
inline bool IsThirdPersonState(const TESCameraState_746a10* a_state)
{
    return a_state ? a_state->id >= kThirdPersonStates : false;
}

class TESCamera_746a10
{
public:
    void Update();  // callee at 0x558e70

    bool IsInThirdPerson() const { return IsThirdPersonState(currentState); }

    std::uint8_t           unk00[0x28];   // 00
    TESCameraState_746a10* currentState;  // 28
};
static_assert(offsetof(TESCamera_746a10, currentState) == 0x28, "currentState offset");

extern TESCamera_746a10* g_playerCamera31a5478;  // data at 0x31a5478

class MuzzleFlash_746a10
{
public:
    void Function7f5c70(float a_delta, Actor_746a10* a_shooter);  // callee at 0x7f5c70
};

// The part of an actor that decides what it does.
class AIProcess_746a10
{
public:
    void                RandomlyPlaySpecialIdles(Actor_746a10* a_actor);  // callee at 0x6f22f0
    void                ClearCurrentPackage(Actor_746a10* a_actor);       // callee at 0x6e99e0
    TESPackage*         GetRunOncePackage() const;                       // callee at 0x721f50
    void                ClearRunOncePackage(Actor_746a10* a_actor);       // callee at 0x722000
    MuzzleFlash_746a10* GetMuzzleFlash();                                // callee at 0x6ff360
    void                Function6f26e0();                                // callee at 0x6f26e0

    std::uint8_t unk00[0x20];     // 00
    TESPackage*  currentPackage;  // 20
};
static_assert(offsetof(AIProcess_746a10, currentPackage) == 0x20, "currentPackage offset");

class TerrainManager_746a10
{
public:
    void Function5160c0(const NiPoint3& a_position, std::uint32_t& a_unk);  // callee at 0x5160c0
};

class TESWorldSpace_746a10
{
public:
    TerrainManager_746a10* GetWorldTerrainManager();  // callee at 0x30db20
};

class Camera_746a10
{
public:
    std::uint8_t unk00[0xA0];  // 00
    NiPoint3     location;     // A0
};
static_assert(offsetof(Camera_746a10, location) == 0xA0, "location offset");

class SceneGraph_746a10
{
public:
    std::uint8_t   unk000[0x128];  // 000
    Camera_746a10* camera;         // 128
};
static_assert(offsetof(SceneGraph_746a10, camera) == 0x128, "camera offset");

extern SceneGraph_746a10* g_worldSceneGraph3230740;  // data at 0x3230740

class Actor_746a10
{
public:
    static constexpr std::uint32_t kLifeStateDying = 1;

    virtual ~Actor_746a10();  // 000
    virtual void Slot01();  // 001
    virtual void Slot02();  // 002
    virtual void Slot03();  // 003
    virtual void Slot04();  // 004
    virtual void Slot05();  // 005
    virtual void Slot06();  // 006
    virtual void Slot07();  // 007
    virtual void Slot08();  // 008
    virtual void Slot09();  // 009
    virtual void Slot0A();  // 00A
    virtual void Slot0B();  // 00B
    virtual void Slot0C();  // 00C
    virtual void Slot0D();  // 00D
    virtual void Slot0E();  // 00E
    virtual void Slot0F();  // 00F
    virtual void Slot10();  // 010
    virtual void Slot11();  // 011
    virtual void Slot12();  // 012
    virtual void Slot13();  // 013
    virtual void Slot14();  // 014
    virtual void Slot15();  // 015
    virtual void Slot16();  // 016
    virtual void Slot17();  // 017
    virtual void Slot18();  // 018
    virtual void Slot19();  // 019
    virtual void Slot1A();  // 01A
    virtual void Slot1B();  // 01B
    virtual void Slot1C();  // 01C
    virtual void Slot1D();  // 01D
    virtual void Slot1E();  // 01E
    virtual void Slot1F();  // 01F
    virtual void Slot20();  // 020
    virtual void Slot21();  // 021
    virtual void Slot22();  // 022
    virtual void Slot23();  // 023
    virtual void Slot24();  // 024
    virtual void Slot25();  // 025
    virtual void Slot26();  // 026
    virtual void Slot27();  // 027
    virtual void Slot28();  // 028
    virtual void Slot29();  // 029
    virtual void Slot2A();  // 02A
    virtual void Slot2B();  // 02B
    virtual void Slot2C();  // 02C
    virtual void Slot2D();  // 02D
    virtual void Slot2E();  // 02E
    virtual void Slot2F();  // 02F
    virtual void Slot30();  // 030
    virtual void Slot31();  // 031
    virtual void Slot32();  // 032
    virtual void Slot33();  // 033
    virtual void Slot34();  // 034
    virtual void Slot35();  // 035
    virtual void Slot36();  // 036
    virtual void Slot37();  // 037
    virtual void Slot38();  // 038
    virtual void Slot39();  // 039
    virtual void Slot3A();  // 03A
    virtual void Slot3B();  // 03B
    virtual void Slot3C();  // 03C
    virtual void Slot3D();  // 03D
    virtual void Slot3E();  // 03E
    virtual void Slot3F();  // 03F
    virtual void Slot40();  // 040
    virtual void Slot41();  // 041
    virtual void Slot42();  // 042
    virtual void Slot43();  // 043
    virtual void Slot44();  // 044
    virtual void Slot45();  // 045
    virtual void Slot46();  // 046
    virtual void Slot47();  // 047
    virtual void Slot48();  // 048
    virtual void Slot49();  // 049
    virtual void Slot4A();  // 04A
    virtual void Slot4B();  // 04B
    virtual void Slot4C();  // 04C
    virtual void Slot4D();  // 04D
    virtual void Slot4E();  // 04E
    virtual void Slot4F();  // 04F
    virtual void Slot50();  // 050
    virtual void Slot51();  // 051
    virtual void Slot52();  // 052
    virtual void Slot53();  // 053
    virtual void Slot54();  // 054
    virtual void Slot55();  // 055
    virtual void Slot56();  // 056
    virtual void Slot57();  // 057
    virtual void Slot58();  // 058
    virtual void Slot59();  // 059
    virtual void Slot5A();  // 05A
    virtual void Slot5B();  // 05B
    virtual void Slot5C();  // 05C
    virtual void Slot5D();  // 05D
    virtual void Slot5E();  // 05E
    virtual void Slot5F();  // 05F
    virtual void Slot60();  // 060
    virtual void Slot61();  // 061
    virtual void Slot62();  // 062
    virtual void Slot63();  // 063
    virtual void Slot64();  // 064
    virtual void Slot65();  // 065
    virtual void Slot66();  // 066
    virtual void Slot67();  // 067
    virtual void Slot68();  // 068
    virtual void Slot69();  // 069
    virtual void Slot6A();  // 06A
    virtual void Slot6B();  // 06B
    virtual void Slot6C();  // 06C
    virtual void Slot6D();  // 06D
    virtual void Slot6E();  // 06E
    virtual void Slot6F();  // 06F
    virtual void Slot70();  // 070
    virtual void Slot71();  // 071
    virtual void Slot72();  // 072
    virtual void Slot73();  // 073
    virtual void Slot74();  // 074
    virtual void Slot75();  // 075
    virtual void Slot76();  // 076
    virtual void Slot77();  // 077
    virtual void Slot78();  // 078
    virtual void Slot79();  // 079
    virtual void Slot7A();  // 07A
    virtual void Slot7B();  // 07B
    virtual void Slot7C();  // 07C
    virtual void Slot7D();  // 07D
    virtual void Slot7E();  // 07E
    virtual void Slot7F();  // 07F
    virtual void Slot80();  // 080
    virtual void Slot81();  // 081
    virtual void Slot82();  // 082
    virtual void Slot83();  // 083
    virtual void Slot84();  // 084
    virtual void Slot85();  // 085
    virtual void Slot86();  // 086
    virtual void Slot87();  // 087
    virtual void Slot88();  // 088
    virtual void Slot89();  // 089
    virtual void Slot8A();  // 08A
    virtual void Slot8B();  // 08B
    virtual void Slot8C();  // 08C
    virtual void Slot8D();  // 08D
    virtual void Slot8E();  // 08E
    virtual void Slot8F();  // 08F
    virtual void Slot90();  // 090
    virtual void Slot91();  // 091
    virtual void Slot92();  // 092
    virtual void Slot93();  // 093
    virtual void Slot94();  // 094
    virtual void Slot95();  // 095
    virtual void Slot96();  // 096
    virtual void Slot97();  // 097
    virtual void Slot98();  // 098
    virtual bool IsDead(bool a_notEssential) const;  // 099

    TESWorldSpace_746a10* GetWorldSpace() const;          // callee at 0x2f3e00
    void                  Function1e6030(bool a_flag);     // callee at 0x1e6030
    void                  Function6d7850(float a_seconds);  // callee at 0x6d7850
    void                  Function67a7e0(float a_delta);   // callee at 0x67a7e0

    std::uint8_t      unk008[0xC0];       // 008
    std::uint32_t     moveState : 14;     // 0C8
    std::uint32_t     sitSleepState : 4;  // 0C8
    std::uint32_t     flyState : 3;       // 0C8
    std::uint32_t     lifeState : 4;      // 0C8
    std::uint32_t     otherState : 7;     // 0C8
    std::uint8_t      unk0CC[0x2C];       // 0CC
    AIProcess_746a10* currentProcess;     // 0F8
};
static_assert(offsetof(Actor_746a10, currentProcess) == 0xF8, "currentProcess offset");

// RULE-EXCEPTION: R1, partial view of PlayerCharacter: the merged headers of the class lack the members used here.
class PlayerCharacter : public Actor_746a10
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x69;

    void UpdateFrame746a10(float a_delta, bool a_cameraOnly);  // compared: 0x746a10

    void Function749560();               // callee at 0x749560
    void Function776910(float a_delta);  // callee at 0x776910

    std::uint8_t  unk100[0x7F4];  // 100
    std::uint32_t sleepSeconds;   // 8F4
    std::uint8_t  unk8F8[0xC0];   // 8F8
    std::uint64_t unk9B8;         // 9B8
    std::uint8_t  unk9C0[0x229];  // 9C0
    bool          unkBE9_0 : 1;   // BE9
    bool          unkBE9_1 : 1;   // BE9
    bool          sleeping : 1;   // BE9
    bool          unkBE9_3 : 5;   // BE9
};
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "sleepSeconds offset");
static_assert(offsetof(PlayerCharacter, unk9B8) == 0x9B8, "unk9B8 offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
