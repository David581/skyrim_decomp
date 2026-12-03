// Source exposure: mixed (community headers; the pinned image listing; RTTI of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, RTTI and community declarations only
// EnhanceWeaponEffect, DualValueModifierEffect, ValueModifierEffect, ActiveEffect, BSTEventSink, ActorInventoryEvent, ReferenceEffectController, ActiveEffectReferenceEffectController: EXE_RTTI
// hitEffectController, persistentSound, caster, sourceNode, spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// conditionStatus, usUniqueID, pad86, castingSource, pad8C, actorValue, value, secondaryAVWeight, pad9C, secondaryActorValue, windPoint, BSSoundHandle, soundID, assumeSuccess, pad05, pad06, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessEvent, BSEventNotifyControl, BSTEventSource, NiPoint3, x, y, z, MagicItem, MagicTarget, TESBoundObject, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnhanceWeaponEffect::EnhanceWeaponEffect: GUESS(low); a stand-in that makes this unit emit the vftables
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class MagicTarget;
class TESBoundObject;
class NiNode;
struct ActorInventoryEvent;
class ActiveEffect;

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                                  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
};

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    ActiveEffect* effect;     // 08
    std::uint32_t target;     // 10, a reference handle
    NiPoint3      windPoint;  // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

struct BSSoundHandle
{
    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint8_t  pad05;          // 05
    std::uint16_t pad06;          // 06
    // offset 0x08
    std::uint32_t state;
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// Only the destructor slot is declared; the other virtual slots do not affect this unit's function.
class ActiveEffect
{
public:
    ActiveEffect();
    virtual ~ActiveEffect();

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    BSSoundHandle                         persistentSound;      // 28
    std::uint32_t                         caster;               // 34, an actor handle
    NiNode*                               sourceNode;           // 38, a counted pointer
    MagicItem*                            spell;                // 40
    void*                                 effect;               // 48
    MagicTarget*                          target;               // 50
    TESBoundObject*                       source;               // 58
    void*                                 hitEffects;           // 60
    MagicItem*                            displacementSpell;    // 68
    float                                 elapsedSeconds;       // 70
    float                                 duration;             // 74
    float                                 magnitude;            // 78
    std::uint32_t                         flags;                // 7C
    std::uint32_t                         conditionStatus;      // 80
    std::uint16_t                         usUniqueID;           // 84
    std::uint16_t                         pad86;                // 86
    std::uint32_t                         castingSource;        // 88
    std::uint32_t                         pad8C;                // 8C
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    ValueModifierEffect();
    ~ValueModifierEffect() override;

    std::uint32_t actorValue;  // 90
    float         value;       // 94
};

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    DualValueModifierEffect();
    ~DualValueModifierEffect() override;

    float         secondaryAVWeight;  // 98
    std::uint32_t pad9C;              // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");

class EnhanceWeaponEffect :
    public DualValueModifierEffect,           // 00
    public BSTEventSink<ActorInventoryEvent>  // A0
{
public:
    // The destructor is the implicit one; its deleting form is compared at 0x64d410.
    EnhanceWeaponEffect();

    BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override;  // 01

    std::uint32_t secondaryActorValue;  // A8
};
static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect size");
