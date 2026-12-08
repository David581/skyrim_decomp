// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ModelReferenceEffect, ReferenceEffect, BSTempEffect, NiObject, SimpleAnimationGraphManagerHolder, ReferenceEffectController: EXE_RTTI
// NiRefObject, _refCount, _pad0C, lifetime, pad14, cell, age, initialized, pad25, pad26, effectID, pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// controller, target, aimAtTarget, finished, ownController, pad42, pad44, animationGraphManager, loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachTechniqueInput, current3DRoot, attachedArt, attachPoint, pad18, RefAttachTechniqueInput, actor, actorRace, physicsWorld, collisionFilter, pad3C, nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hitEffectArtData, loadGameSubBuffer, artObject, cloneTask, artObject3D, flags, padD4, Flags, kAttached, k3rdPersonVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, ProcessEvent, BSEventNotifyControl, kContinue, BSAnimationGraphEvent, tag, holder, payload, BSFixedString, HandleEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationEventStrings, AnimationEventStrings::unk000, AnimationEventStrings::stopEvent, GetAnimationEventStrings, ModelReferenceEffect::kStopRequested, BSTEventSource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESObjectREFR;
class TESRace;
class bhkWorld;
class NiNode;
class NiAVObject;
class BGSArtObject;

// An interned string, compared by pointer.
class BSFixedString
{
public:
    friend bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs._data == a_rhs._data; }

    const char* _data;  // 00
};

struct BSAnimationGraphEvent
{
    const BSFixedString  tag;      // 00
    const TESObjectREFR* holder;   // 08
    const BSFixedString  payload;  // 10
};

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
    virtual ~BSTEventSink() = default;                                                                          // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                    // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
};

// The shared animation event names; only the one this unit compares is named.
class AnimationEventStrings
{
public:
    BSFixedString unk000[0x8A];  // 000
    BSFixedString stopEvent;     // 450
};

const AnimationEventStrings* GetAnimationEventStrings();

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          _pad0C;     // 0C
};

class NiObject : public NiRefObject
{
};

class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    std::uint32_t  pad14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   pad25;        // 25
    std::uint16_t  pad26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  pad2C;        // 2C
};

class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38, a reference handle
    std::uint32_t              aimAtTarget;    // 3C, a reference handle
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              pad42;          // 42
    std::uint32_t              pad44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    void* animationGraphManager;  // 08, a counted pointer
    void* loadingTask;            // 10, a counted pointer
};

class AttachTechniqueInput
{
public:
    virtual ~AttachTechniqueInput();  // 00

    NiNode*       current3DRoot;  // 08, a counted pointer
    NiNode*       attachedArt;    // 10, a counted pointer
    std::uint32_t attachPoint;    // 18
    std::uint32_t pad18;          // 1C
};

class RefAttachTechniqueInput : public AttachTechniqueInput
{
public:
    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    std::uint32_t  pad3C;            // 3C
    BSFixedString  nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    enum class Flags : unsigned int
    {
        kNone = 0,
        kAttached = 1 << 0,
        k3rdPersonVisible = 1 << 1
    };

    // A further flag bit, set when the stop event arrives.
    static constexpr std::uint32_t kStopRequested = 1 << 3;

    // Passes each animation event to the controller and notes the stop event.
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // compared: 0x5d7770

    RefAttachTechniqueInput hitEffectArtData;   // 68
    void*                   loadGameSubBuffer;  // B0
    BGSArtObject*           artObject;          // B8
    void*                   cloneTask;          // C0, a counted pointer
    NiAVObject*             artObject3D;        // C8, a counted pointer
    std::uint32_t           flags;              // D0
    std::uint32_t           padD4;              // D4
};
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "ModelReferenceEffect::flags offset");
