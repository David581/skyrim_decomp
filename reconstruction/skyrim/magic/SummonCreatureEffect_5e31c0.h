// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the Fallout 4 sibling; the pinned image listing; the sources the included headers name).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SummonCreatureEffect::Start (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f5_mnipoint3copy-nipoint3ops.cpp:225
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// NiPoint3::operator- also resembles src/RE/N/NiPoint3.cpp:33 of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), and NiPoint3::SqrLength src/RE/N/NiPoint3.cpp:134 there; nothing was adapted from them.
// SummonCreatureEffect, SummonCreatureEffect::Start, ActiveEffect, TESForm, TESObjectREFR, Actor, MagicTarget, ActorHandle, location, rotation, commandedActor, summonPlacementEffect, target, currentCombatTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// SummonCreatureEffect::GetBestSummonLocation, fSummonDistanceCheckThreshold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReferenceEffect, ReferenceEffectController, ActiveEffectReferenceEffectController, hitEffectController, GetHitEffectArt, SummonPlacementEffect, SummonPlacementEffect::Init, artObject, artObject3D, loadedDataSubBuffer, BGSLoadGameSubBuffer, cloneTask, animationComplete, BGSArtObject, BGSArtObjectCloneTask, BSTSmartPointer, persistentSound, windPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleAnimationGraphManagerHolder, NiRefObject, NiObject, BSTempEffect, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// ProcessLists, Function784ad0: from bsmain/TaskQueueInterface_65b1f0.h; SettingT, Setting: from bsmain/SettingT.h; BSTEventSink: from bscore/BSEventNotifyControl.h; labelled there
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// NiPoint3, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiRefObject::refCount, ActiveEffect::sourceData, a_controller, a_location, a_actor, a_result, TESForm::unk08, TESObjectREFR::unk30, ReferenceEffect::unk30, holder08, unkAC, unkB8, unk00, unk10, unk58, unk60, unk0D0: GUESS(low)
// Unk_00 to Unk_3E: GUESS(low); slots named by number
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// kFlyStateMask, unk0C: GUESS(low)
// angle, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of its reference data there
// ActorValueOwner, ActorState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the state word is one number here, a set of bit-fields there
// GetCurrentCombatTarget: GUESS(low)
// IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the body is this unit's own
// g_zeroPoint331c458: GUESS(low)
// GameSettingCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonPlacementEffect::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event, a_eventSource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/SettingT.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSEventNotifyControl.h"
#include "bscore/MemoryManager_63b950.h"
#include "bsmain/TaskQueueInterface_65b1f0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSArtObject;
class BGSArtObjectCloneTask;

// A point with three floats, set to zero when nothing else is given.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Holds the three values given.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies the three floats one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three floats one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // The difference of two points.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    // Whether all three values are the same.
    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }
    // The squared length of the vector.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The root of the game's forms. Partial view.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something placed in the world. Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];       // 30
    void*        objectReference;   // 40
    NiPoint3     angle;             // 48
    NiPoint3     location;          // 54
    std::uint8_t unk60[0x40];       // 60
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What magic can act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    Actor* GetOwnerActor() const;  // callee at 0x5d26e0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// The actor values of an actor. Partial view.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// The movement and life state of an actor. Partial view.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    // The bits of actorState1 that hold the fly state.
    static constexpr std::uint32_t kFlyStateMask = 7 << 18;

    std::uint32_t actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

using ActorHandle = BSPointerHandle<Actor>;

// Partial view of an actor.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    // Whether the actor is in one of the fly states, which count from one.
    // NOTE: original: asks for at least one, not for anything but zero.
    bool IsFlying() const { return (actorState1 & kFlyStateMask) >= 1; }

    // The actor this one is fighting.
    ActorHandle GetCurrentCombatTarget() const { return currentCombatTarget; }

    std::uint8_t unk0D0[0x34];      // 0D0
    ActorHandle  currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");

// Counts the owners of an object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds an owner.
    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared across threads
    // Removes an owner and deletes the object after the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Partial view: the slots of the engine object.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D();
    virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19();
    virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
};

// Partial view of a part of a model.
class NiAVObject : public NiObject
{
};

// Partial view of an effect that lasts for a while.
class BSTempEffect : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35();

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Tells an effect where it is and what it looks like.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual BGSArtObject* GetHitEffectArt();  // 0C
};

// The controller of the visuals of a magic effect.
class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    void*        effect;        // 08
    std::uint32_t target;       // 10
    NiPoint3     windPoint;     // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

// An effect shown on a reference. Partial view.
class ReferenceEffect : public BSTempEffect
{
public:
    explicit ReferenceEffect(ReferenceEffectController* a_controller);  // callee at 0x5db020

    virtual void Init();  // 36
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
    virtual void Unk_3D(); virtual void Unk_3E();

    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// Holds the animation graphs of an object. Partial view.
class SimpleAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();  // callee at 0x556200
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    void* holder08[2];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

struct BSAnimationGraphEvent;

// The loaded part of an effect's saved data.
struct BGSLoadGameSubBuffer
{
    // Starts with no data.
    BGSLoadGameSubBuffer() : unk00(nullptr) {}

    void* unk00;  // 00
};

// Shares an object that counts its owners. Partial view.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : unk00(nullptr) {}
    ~BSTSmartPointer();

    T* unk00;  // 00
};

// The visual that plays where the creature will appear.
class SummonPlacementEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    // Sets the visual up at a place; the art comes from the controller.
    SummonPlacementEffect(const NiPoint3& a_location, ReferenceEffectController* a_controller) :
        ReferenceEffect(a_controller), location(a_location), animationComplete(false)
    {
        artObject = a_controller->GetHitEffectArt();
    }

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the event sink

    BGSArtObject*                 artObject;            // 68
    NiPoint3                      location;             // 70
    NiPointer<NiAVObject>         artObject3D;          // 80
    BGSLoadGameSubBuffer          loadedDataSubBuffer;  // 88
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;            // 90
    bool                          animationComplete;    // 98
};
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");

class SummonCreatureEffect;

// A magic effect in force. Partial view.
class ActiveEffect
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05();
    virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual void Unk_12(); virtual void Unk_13();
    virtual void Start();  // 14
    virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint32_t                         persistentSound[3];   // 28
    std::uint32_t                         caster;               // 34
    void*                                 sourceData[3];        // 38
    MagicTarget*                          target;               // 50
    std::uint8_t                          unk58[0x38];          // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// The effect that brings a creature to fight for the caster.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void Start() override;  // 14, compared: 0x5e31c0

    bool GetBestSummonLocation(Actor* a_actor, NiPoint3& a_result);  // callee at 0x5e3c70

    NiPoint3                         location;               // 90
    NiPoint3                         rotation;               // 9C
    std::uint32_t                    commandedActor;         // A8
    std::uint32_t                    unkAC;                  // AC
    NiPointer<SummonPlacementEffect> summonPlacementEffect;  // B0
    std::uint64_t                    unkB8;                  // B8
};
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");

extern const NiPoint3 g_zeroPoint331c458;          // data at 0x331c458, the place that means none yet
class GameSettingCollection;
extern SettingT<GameSettingCollection> fSummonDistanceCheckThreshold;  // data at 0x20aba00
