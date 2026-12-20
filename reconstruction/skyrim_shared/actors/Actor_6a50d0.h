// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::DeselectSpell, Actor::GetBoundMin_1405CE8A0, Actor::GetBoundMax_1405CE980, Actor::InitItemImpl, Actor::OwnerIsNPC, TESObjectREFR::GetBoundMin_1402947D0, TESObjectREFR::GetBoundMax_1402948D0, TESObjectREFR::InitItemImpl, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicSystem, MagicSystem::CastingSource, FormType, ActorValue, ActorValue::kStamina, ActorValue::kNone, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kDamage, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kBleedout, NiPoint3, SpellItem, MagicItem, MagicCaster, TESRace, TESNPC, CombatController, TESForm, TESForm::formFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::GetMagicCaster, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::RestoreActorValue, ActorState, ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kNoBleedoutRecovery, Actor::BOOL_FLAGS::kDoNotShowOnStealthMeter, Actor::CreateMovementController, Actor::GetMount, Actor::currentProcess, Actor::combatController, Actor::selectedSpells, Actor::selectedPower, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Bounds727200, ActorProcess::Function727200, ActorProcess::Function720f80, ActorProcess::Function727e10, ActorProcess::Function727e30, ActorProcess::processLevel, ActorProcess::gap00, Actor::Function6a6250, Actor::Function69dce0, Actor::Function6d9c70, Actor::Function679a70, Actor::Function6cf240, Actor::Function67e340, Actor::Function792650, Actor::Function6b2570, Actor::Function6797a0, Actor::Function6b5240, Actor::Function3bef50, Actor::Function693200, Slot001 to Slot05B, Slot05D to Slot108, OwnerSlot03 to OwnerSlot05, TESForm::gap08, TESForm::gap14, TESForm::gap1B, TESObjectREFR::gap30, TESObjectREFR::baseNpc, TESObjectREFR::gap48, MagicTarget::gap08, ActorState1::bitsLo, ActorState1::bitsHi, Actor::gapD0, Actor::gap100, Actor::gap168, Actor::gap1F0, Actor::gap200, rhs, castSrc, av, modifier, val, subject, flag, form, arg1, arg2, arg3, arg4, timer, spell, targetRef, magicItem, delta, outMount: GUESS(low)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::race, ProcessLists, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::actorDataFlags, TESNPC::gap00, TESNPC::gap3C, State3223e18, State3223e18::gap00, State3223e18::unk340, g_state3223e18, g_player31df300, g_invalidHandle219e55c, g_processLists219e570, ProcessLists::Function7882b0, ProcessLists::Function7812e0, TestBit, handle, word, bit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

enum class FormType : std::uint8_t
{
    Spell = 0x16,
    Scroll = 0x17,
    Armor = 0x1A,
    Book = 0x1B,
    Ingredient = 0x1E,
    Light = 0x1F,
    Weapon = 0x29,
    Ammo = 0x2A,
    AlchemyItem = 0x2E,
    Projectile = 0x32
};

enum class ActorValue : std::uint32_t
{
    kStamina = 26,
    kNone = 0xFFFFFFFFu
};

enum class ACTOR_VALUE_MODIFIER : std::uint32_t
{
    kDamage = 2
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kBleedout = 8
};

struct NiPoint3
{
    // Copies the three components of another point.
    NiPoint3(const NiPoint3& rhs) : x(rhs.x), y(rhs.y), z(rhs.z) {}

    // Assigns the three components from another point.
    NiPoint3& operator=(const NiPoint3& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct Bounds727200;
class SpellItem;
class MagicItem;
class MagicCaster;
class TESRace;
class TESNPC;
class CombatController;
class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  gap08[8];  // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  gap14[6];  // 14
    FormType      formType;     // 1A
    std::uint8_t  gap1B[5];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource castSrc);  // 5C

    NiPoint3 GetBoundMin_1402947D0() const;  // compared callee: 0x2eeec0
    NiPoint3 GetBoundMax_1402948D0() const;  // compared callee: 0x2eefc0
    void     InitItemImpl();                 // compared callee: 0x2dec90

    std::uint8_t gap30[16];      // 30
    TESNPC*      baseNpc;  // 40
    std::uint8_t gap48[88];      // 48
};
static_assert(offsetof(TESObjectREFR, baseNpc) == 0x40, "TESObjectREFR::baseNpc offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t gap08[16];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                      // 00
    virtual float GetActorValue(ActorValue av);                                      // 01
    virtual float GetPermanentActorValue(ActorValue av);                             // 02
    virtual void  OwnerSlot03();                                                     // 03
    virtual void  OwnerSlot04();                                                     // 04
    virtual void  OwnerSlot05();                                                     // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER modifier, ActorValue av, float val);  // 06
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    bitsLo : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;   // 0:21
        std::uint32_t    bitsHi : 7;      // 0:25
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    virtual ~ActorState();  // 00

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class ActorProcess
{
public:
    const Bounds727200* Function727200() const;                                                 // compared callee: 0x727200
    void                Function720f80(Actor* subject, bool enabledFlag, TESForm* targetForm, void* extraArg);   // compared callee: 0x720f80
    float               Function727e10() const;                                                 // compared callee: 0x727e10
    void                Function727e30(float timer);                                            // compared callee: 0x727e30

    std::uint8_t gap00[311];  // 000
    std::uint8_t processLevel;  // 137
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    enum class BOOL_FLAGS : std::uint32_t
    {
        kNoBleedoutRecovery = 1u << 5,
        kDoNotShowOnStealthMeter = 1u << 26
    };

    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual void Slot099();
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void Slot0A6();
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void Slot0A9();
    virtual void Slot0AA();
    virtual void Slot0AB();
    virtual void Slot0AC();
    virtual void Slot0AD();
    virtual void Slot0AE();
    virtual void Slot0AF();
    virtual void Slot0B0();
    virtual void Slot0B1();
    virtual void Slot0B2();
    virtual void Slot0B3();
    virtual void Slot0B4();
    virtual void Slot0B5();
    virtual void Slot0B6();
    virtual void Slot0B7();
    virtual void Slot0B8();
    virtual void Slot0B9();
    virtual void Slot0BA();
    virtual void Slot0BB();
    virtual void Slot0BC();
    virtual void Slot0BD();
    virtual void Slot0BE();
    virtual void Slot0BF();
    virtual void Slot0C0();
    virtual void Slot0C1();
    virtual void Slot0C2();
    virtual void Slot0C3();
    virtual void Slot0C4();
    virtual void Slot0C5();
    virtual void Slot0C6();
    virtual void Slot0C7();
    virtual void Slot0C8();
    virtual void Slot0C9();
    virtual void Slot0CA();
    virtual void Slot0CB();
    virtual void Slot0CC();
    virtual void Slot0CD();
    virtual void Slot0CE();
    virtual void Slot0CF();
    virtual void Slot0D0();
    virtual void Slot0D1();
    virtual void Slot0D2();
    virtual void Slot0D3();
    virtual void Slot0D4();
    virtual void Slot0D5();
    virtual void Slot0D6();
    virtual void Slot0D7();
    virtual void Slot0D8();
    virtual void Slot0D9();
    virtual void Slot0DA();
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void Slot0DE();
    virtual void Slot0DF();
    virtual void Slot0E0();
    virtual void Slot0E1();
    virtual void Slot0E2();
    virtual void Slot0E3();
    virtual void Slot0E4();
    virtual void Slot0E5();
    virtual void Slot0E6();
    virtual void Slot0E7();
    virtual void Slot0E8();
    virtual void Slot0E9();
    virtual void Slot0EA();
    virtual void Slot0EB();
    virtual void Slot0EC();
    virtual void Slot0ED();
    virtual void Slot0EE();
    virtual void Slot0EF();
    virtual void Slot0F0();
    virtual void Slot0F1();
    virtual void Slot0F2();
    virtual void Slot0F3();
    virtual void Slot0F4();
    virtual void Slot0F5();
    virtual void Slot0F6();
    virtual void Slot0F7();
    virtual void Slot0F8();
    virtual void Slot0F9();
    virtual void Slot0FA();
    virtual void Slot0FB();
    virtual void Slot0FC();
    virtual void Slot0FD();
    virtual void Slot0FE();
    virtual void Slot0FF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void CreateMovementController();  // 109

    void     DeselectSpell(SpellItem* spellPtr);
    NiPoint3 GetBoundMin_1405CE8A0() const;
    NiPoint3 GetBoundMax_1405CE980() const;
    void     Function6a6250(void* p1, void* p2, float p3, void* p4);
    void     Function69dce0(TESForm* targetForm, void* extraArg);
    void     Function6d9c70(Actor* targetRef, void* extraArg, MagicItem* magicPtr, std::int32_t castSrc);
    void     InitItemImpl();
    float    Function679a70();
    void     Function6cf240(float stepSec);

    void          Function67e340(SpellItem* spellPtr);                              // compared callee: 0x67e340
    bool          GetMount(NiPointer<Actor>& outMount);                          // compared callee: 0x6d3890
    void          Function792650(void* p1, void* p2, float p3, void* p4);  // compared callee: 0x792650
    void          Function6b2570(TESForm* targetForm, void* extraArg);                     // compared callee: 0x6b2570
    bool          OwnerIsNPC();                                                  // compared callee: 0x6acad0
    std::uint16_t Function6797a0();                                              // compared callee: 0x6797a0
    void          Function6b5240();                                              // compared callee: 0x6b5240
    void          Function3bef50();                                              // compared callee: 0x3bef50
    void          Function693200(bool enabledFlag);                                     // compared callee: 0x693200

    std::uint8_t      gapD0[40];        // 0D0
    ActorProcess*     currentProcess;     // 0F8
    std::uint8_t      gap100[96];       // 100
    CombatController* combatController;   // 160
    std::uint8_t      gap168[96];       // 168
    SpellItem*        selectedSpells[4];  // 1C8
    TESForm*          selectedPower;      // 1E8
    std::uint8_t      gap1F0[8];       // 1F0
    TESRace*          race;               // 1F8
    std::uint8_t      gap200[4];       // 200
    std::uint32_t     boolFlags;          // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, selectedPower) == 0x1E8, "Actor::selectedPower offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

using ActorHandle = BSPointerHandle<Actor>;

struct State3223e18
{
    std::uint8_t  gap00[832];  // 000
    std::uint32_t unk340;        // 340
};
static_assert(offsetof(State3223e18, unk340) == 0x340, "State3223e18::unk340 offset");

class ProcessLists
{
public:
    void Function7882b0(ActorHandle& handle);  // compared callee: 0x7882b0
    void Function7812e0(Actor* subject);       // compared callee: 0x7812e0
};

extern State3223e18*       g_state3223e18;         // 0x3223E18
extern Actor*              g_player31df300;        // 0x31DF300
extern const std::uint32_t g_invalidHandle219e55c; // 0x219E55C
extern ProcessLists*       g_processLists219e570;  // 0x219E570

ActorHandle& CreateRefHandleId(ActorHandle& handle, Actor* subject);  // compared callee: 0x17e4b0

class TESNPC
{
public:
    std::uint8_t  gap00[56];      // 000
    std::uint32_t actorDataFlags;   // 038
    std::uint8_t  gap3C[284];     // 03C
    TESRace*      race;             // 158
};
static_assert(offsetof(TESNPC, actorDataFlags) == 0x38, "TESNPC::actorDataFlags offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
