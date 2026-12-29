// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; momusdigital/f4_decomp@ac7151ed and the sibling symbol map through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; the handler classes as in the merged skyrim/controls/GetUpEndHandler_7cec80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkCharacterController::SetPosition and ToHkQuaternion, from the merged skyrim_shared/actors/Actor_689370.h (written for this project; NiQuaternion follows CommonLibSSE-NG here, not the GPL declaration of that header); GetGraphVariableInt, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/IAnimationGraphManagerHolder.cpp:16 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:486 resembles IAnimationGraphManagerHolder::GetGraphVariableInt (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// GetUpStartHandler, bhkWorld: EXE_RTTI
// GetUpStartHandler::Handle, IHandlerFunctor::Handle: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG names this slot ExecuteHandler
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// IHandlerFunctor, BSIntrusiveRefCounted, BSFixedString, FixedStrings, TaskQueueInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged GetUpEndHandler_7cec80.h
// TESObjectREFR, OBJ_REFR, BSHandleRefObject, IAnimationGraphManagerHolder, Actor, MagicTarget, ActorValueOwner, ActorState, ActorState1, ActorState2, TESObjectCELL, NiPoint3, NiQuaternion, hkQuaternion, hkpCharacterStateType, KNOCK_STATE_ENUM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because no merged header has an actor with both the graph variables and StopCombat beside a controller with the pitch timer
// bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the closest merged view, bshavok/bhkCharacterController_675110.h, has the members but neither the slot that sets the position nor TurnTo and SetWorld
// BSAnimationGraphEvent, BSFixedStringCI, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::GetSingleton, iGetUpType, TaskQueueInterface::GetSingleton, GetGraphVariableImpl2, GetGraphVariableInt, SetPositionImpl, a_pos, a_applyCenterOffset, a_forceWarp, StopCombat, GetCharController, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_handler, wantState, calculatePitchTimer, pitchAngle, rollAngle, kInAir, kSwimming, objectReference, angle, location, parentCell, actorState1, actorState2, knockState, reanimating, kGetUp, vec, w, x, y, z, TESObjectREFR::data, a_variableName, a_out, a_parameter, a_target, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::SetWorld, bhkCharacterController::SetPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bshavok/bhkCharacterController_67f7b0.h
// TurnTo: GUESS(low); as in the merged bshavok/bhkCharacterController_1066290.h, which takes the four numbers as a vector
// Function668e60, ToHkQuaternion, kWorldToHavok, singleton: GUESS(low); as in the merged units for them
// g_value20d1988: GUESS(low); guess: the seconds until the controller works out its pitch again
// kGetUpReanimated, kGetUpPlain, kGetUpSwimming: GUESS(low); named after what the function does for each number
// a_actor, a_object, a_world, a_rotation, a_position, Handler, Parameter, strings, getUpType, world, controller, current, halfAngle, halfTurn, rotation, scaled, refCount, unk*, Slot*: GUESS(low)
// hkVector4, TESForm, NiRefObject, BSTEventSink: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "declarations/BSTEventSink.h"
#include "declarations/NiRefObject.h"
#include "declarations/TESForm.h"

class BSAnimationGraphEvent;
class BSFixedStringCI;
class TESBoundObject;
class bhkWorld;

// A text kept once in the shared pool.
class BSFixedString
{
public:
    const char* data;  // 00
};

// The shared table of names. Partial view: only the one used here is named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x590];  // 000
    BSFixedString iGetUpType;     // 590
};
static_assert(offsetof(FixedStrings, iGetUpType) == 0x590, "FixedStrings::iGetUpType offset");

// A rotation as four numbers.
struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

// The game's own order of the four numbers.
struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// The game's rotation in the order the physics library keeps.
inline void ToHkQuaternion(const NiQuaternion& a_rotation, hkQuaternion& a_out)
{
    a_out.vec.quad[0] = a_rotation.x;
    a_out.vec.quad[1] = a_rotation.y;
    a_out.vec.quad[2] = a_rotation.z;
    a_out.vec.quad[3] = a_rotation.w;
}

// A place or direction in space.
class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// How long a unit of the game is in the physics library.
constexpr float kWorldToHavok = 0.0142875f;

// How a character moves; the kinds that are not used here are left out.
enum class hkpCharacterStateType : std::uint32_t
{
    kInAir = 2,
    kSwimming = 5
};

// Moves an actor through the physics world. Partial view: the slots after the one used here are left out.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Slot02();                                                                             // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp);  // 03

    // Puts the actor at a place of the game world. The image also has this function by itself at 0x6c2c50.
    void SetPosition(const NiPoint3& a_position)
    {
        hkVector4 scaled;
        scaled.quad[0] = a_position.x * kWorldToHavok;
        scaled.quad[1] = a_position.y * kWorldToHavok;
        scaled.quad[2] = a_position.z * kWorldToHavok;
        scaled.quad[3] = 0.0f;
        SetPositionImpl(scaled, true, false);
    }

    void TurnTo(const hkQuaternion& a_rotation);           // callee at 0x1066290
    void SetWorld(bhkWorld* a_world);                      // callee at 0x1064570

    std::uint32_t         unk010[131];          // 010
    hkpCharacterStateType wantState;            // 21C
    std::uint32_t         unk220[3];            // 220
    float                 calculatePitchTimer;  // 22C
    std::uint32_t         unk230[7];            // 230
    float                 pitchAngle;           // 24C
    float                 rollAngle;            // 250
};
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "bhkCharacterController::wantState offset");
static_assert(offsetof(bhkCharacterController, calculatePitchTimer) == 0x22C, "bhkCharacterController::calculatePitchTimer offset");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11

    // Reads a whole number from the graphs.
    bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const { return GetGraphVariableImpl2(a_variableName, a_out); }
};

// A part of the game world.
class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// What a reference shows and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object that handles can name.
class BSHandleRefObject : public NiRefObject
{
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that magic can act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08[2];  // 08
};

// Something with actor values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Whether an actor was knocked down; the steps not used here are left out.
enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kGetUp = 6
};

// What an actor does at the moment. Partial view: two of the bit fields.
class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 25;      // 0:00
        KNOCK_STATE_ENUM knockState : 3;  // 0:25
        std::uint32_t    unk28 : 4;       // 0:28
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 4;        // 0:00
        std::uint32_t reanimating : 1;  // 0:04
        std::uint32_t unk05 : 27;       // 0:05
    };

    virtual ~ActorState();  // 00

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or creature. Partial view: the last three bases and the members after them are left out.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1();
    virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4();
    virtual void StopCombat();  // E5

    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};
static_assert(sizeof(Actor) == 0xD0, "Actor size of the declared part");

// Collects work that may not be done right away. Partial view: the members are left out.
class TaskQueueInterface
{
public:
    // The one queue of the game.
    static TaskQueueInterface* GetSingleton() { return singleton; }

    void Function668e60(Actor* a_target, bhkWorld* a_object);  // callee at 0x668e60

    static TaskQueueInterface* singleton;  // data at 0x3242650
};

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

// The ways to get up, as the behavior graph numbers them.
constexpr std::int32_t kGetUpReanimated = 0;
constexpr std::int32_t kGetUpPlain = 1;
constexpr std::int32_t kGetUpSwimming = 2;

extern float g_value20d1988;  // data at 0x20d1988

class BSIntrusiveRefCounted
{
public:
    std::uint32_t refCount;  // 00
};

// Something the game calls when an animation reaches a tag.
template <class Handler, class Parameter>
class IHandlerFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IHandlerFunctor();                                                 // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01

    std::uint32_t unk0C;  // 0C
};

class GetUpStartHandler : public IHandlerFunctor<Actor, BSFixedStringCI>
{
public:
    bool Handle(Actor& a_actor, const BSFixedStringCI& a_parameter) override;  // compared: 0x7cead0
};
static_assert(sizeof(GetUpStartHandler) == 0x10, "GetUpStartHandler size");
