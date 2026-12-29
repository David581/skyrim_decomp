// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/refs/BSPointerHandle_4792c0.h, labelled there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESWorldSpace, Actor, SetLastRiddenMount, QLastRiddenMount, ActorState, bhkCharacterController, MovementControllerNPC, IMovementInterface, PlayerCamera, cameraTarget, NiPoint3, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::IsAnOwner, BGSDynamicPersistenceManager, DemoteReference, PromoteReference: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorHandle, ActorHandlePtr, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_4792c0.h, labelled there
// PlayerCharacter::Function75ddc0, GetInterface, GetDefaultObject, position, movement, unk<offset>, Slot<number>, Function<address>, g_<name><address>, InputControls31a5690, IMovementSpeed75ddc0, kDefaultObject16A, the parameters and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandle_4792c0.h"

class BSFixedString;
class TESWorldSpace;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Tells whether two handles name the same actor.
inline bool operator==(const ActorHandle& a_lhs, const ActorHandle& a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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

    bool           IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner);  // callee at 0x300cf0
    TESWorldSpace* GetWorldSpace() const;                                                     // callee at 0x2f3e00

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
    std::uint8_t unk60[0x60];  // 60
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

class ActorState
{
public:
    bool Function6e1530(std::uint16_t a_flags) const;  // callee at 0x6e1530

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class bhkCharacterController
{
public:
    std::uint8_t  unk000[0x21C];  // 000
    std::uint32_t unk21C;         // 21C
};
static_assert(offsetof(bhkCharacterController, unk21C) == 0x21C, "bhkCharacterController::unk21C offset");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// guess: the interface that takes over the speed
class IMovementSpeed75ddc0 : public IMovementInterface
{
public:
    virtual void Slot01(float a_value);  // 01
    virtual void Slot02(bool a_value);   // 02
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                       // 00
    virtual void                Slot01();                                   // 01
    virtual void                Slot02();                                   // 02
    virtual IMovementInterface* GetInterface(const BSFixedString& a_type);  // 03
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
};

class Actor : public TESObjectREFR
{
public:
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
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void SlotE5();
    virtual void SlotE6();
    virtual void SlotE7();
    virtual void SlotE8();
    virtual void SlotE9();
    virtual void SlotEA();
    virtual void SlotEB();
    virtual void SlotEC();
    virtual void SlotED();
    virtual void SlotEE();
    virtual void SlotEF();
    virtual void SlotF0();
    virtual void SlotF1();
    virtual void SlotF2();
    virtual void SlotF3();
    virtual void SlotF4();
    virtual void SlotF5();
    virtual void SlotF6();
    virtual void SlotF7();
    virtual void SlotF8();
    virtual void SlotF9();
    virtual void SlotFA();
    virtual void SlotFB();
    virtual void SlotFC();
    virtual void SlotFD();
    virtual void SlotFE();
    virtual void SlotFF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot10A();
    virtual void Slot10B();
    virtual void Slot10C();
    virtual void Slot10D();
    virtual void Slot10E();
    virtual void Slot10F();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void        SetLastRiddenMount(ActorHandle a_mount);  // 113
    virtual ActorHandle QLastRiddenMount() const;                 // 114

    bool                          Function673b40() const;            // callee at 0x673b40
    bhkCharacterController*       Function675310() const;            // callee at 0x675310
    ActorHandle                   Function687400();                  // callee at 0x687400
    MovementControllerNPC* const& Function6a51b0() const;            // callee at 0x6a51b0
    void                          Function6ae890(std::uint32_t a_value);  // callee at 0x6ae890

    ActorState actorState;  // C0
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");

bool Function6ab930(Actor* a_actor);  // callee at 0x6ab930

class PlayerCharacter : public Actor
{
public:
    void Function75ddc0(const NiPointer<Actor>& a_mount);  // compared: 0x75ddc0
};

class BGSDynamicPersistenceManager
{
public:
    bool DemoteReference(TESObjectREFR* a_ref, TESForm* a_owner, bool a_flag);  // callee at 0x204ba0
    void PromoteReference(TESObjectREFR* a_ref, TESForm* a_owner);              // callee at 0x2049c0
};

class PlayerCamera
{
public:
    void Function8f9aa0(const NiPointer<Actor>& a_target);  // callee at 0x8f9aa0

    std::uint8_t unk00[0x3C];   // 00
    ActorHandle  cameraTarget;  // 3C
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");

class InputControls31a5690
{
public:
    void Functioncefb30();  // callee at 0xcefb30
};

constexpr std::uint32_t kDefaultObject16A = 0x16A;

TESForm*     GetDefaultObject(std::uint32_t a_index);                                 // callee at 0x154440
std::int32_t Function320140(const TESForm* a_form, const TESWorldSpace* a_worldSpace);  // callee at 0x320140

extern BGSDynamicPersistenceManager* g_persistence219e5b8;        // external: 0x219e5b8
extern PlayerCharacter*              g_player3230778;             // external: 0x3230778
extern bool                          g_flag3244a83;               // external: 0x3244a83
extern NiPoint3                      g_position3244c90;           // external: 0x3244c90
extern float                         g_time3244a8c;               // external: 0x3244a8c
extern float                         g_setting20b75f8;            // external: 0x20b75f8
extern PlayerCamera*                 g_camera31a5478;             // external: 0x31a5478
extern InputControls31a5690*         g_controls31a5690;           // external: 0x31a5690
extern const BSFixedString           gInterfaceType324fd88;       // external: 0x324fd88
extern float                         g_setting20b7710;            // external: 0x20b7710
