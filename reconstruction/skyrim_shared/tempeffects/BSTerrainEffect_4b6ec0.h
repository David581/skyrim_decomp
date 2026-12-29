// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp:259
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSTerrainEffect: EXE_RTTI
// BSTerrainEffect::model: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTEventSink, NiAVObject, NiNode, bhkWorld, PositionPlayerEvent: EXE_RTTI
// BSTEventSink::ProcessEvent, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectPointer, NiObjectPointer::ptr, NiObjectPointer::get, NiObjectPointer::Release, a_object, a_source: GUESS(low)
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModelID::unk00, ModelID::unk04, ModelID::unk08: GUESS(low)
// BSTempEffect, NiObject: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
// BSTArray: from bscore/IOManager.h, labelled there
// PlayerCharacter: EXE_RTTI
// BSTEventSource, BSTEventSource::AddEventSink, BSTEventSource::RemoveEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::unk000, g_player3230778, a_sink: GUESS(low)
// BSTerrainEffect::BSTerrainEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_identityRotation331d790, g_originPoint20ced88: GUESS(low)
// BSTerrainEffect::position, BSTerrainEffect::physicsGroup, ModelID, PlayerCharacter::positionPlayerEventSource: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BSTerrainEffect::orientation, BSTerrainEffect::unk54, BSTerrainEffect::physicsWorld, BSTerrainEffect::unkAC, BSTerrainEffect::followNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTerrainEffect::terrainAdjustments, BSTerrainEffect::dynamicAdjustments, BSTerrainEffect::modelID, BSTerrainEffect::target: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/IOManager.h"
#include "BSTempEffect.h"

class NiAVObject : public NiObject
{
};

class NiNode : public NiAVObject
{
};

class bhkWorld : public NiObject
{
};

// Keeps a scene object alive for as long as it is pointed at.
template <class T>
class NiObjectPointer
{
public:
    NiObjectPointer() : ptr(nullptr) {}
    ~NiObjectPointer() { Release(ptr); }

    NiObjectPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
            }
            ptr = a_object;
            Release(old);
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount)) == 0) {
            a_object->DeleteThis();
        }
    }

    T* ptr;  // 00
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Names the model of an effect.
struct ModelID
{
    ModelID() : unk00(0), unk04(0), unk08(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(ModelID) == 0xC, "ModelID size");

struct PositionPlayerEvent;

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
    virtual ~BSTEventSink() {}                                                                                 // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callee at 0x4b8a50, declared only
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x4b8c50, declared only

    BSTArray      sinks;               // 00
    BSTArray      pendingRegisters;    // 18
    BSTArray      pendingUnregisters;  // 30
    std::uint32_t lockOwner;           // 48
    std::uint32_t lockCount;           // 4C
    bool          notifying;           // 50
};
static_assert(sizeof(BSTEventSource<PositionPlayerEvent>) == 0x58, "BSTEventSource size");

// Partial view: only the source that tells where the player is put.
class PlayerCharacter
{
public:
    std::uint8_t                        unk000[0x390];              // 000
    BSTEventSource<PositionPlayerEvent> positionPlayerEventSource;  // 390
};
static_assert(offsetof(PlayerCharacter, positionPlayerEventSource) == 0x390, "PlayerCharacter::positionPlayerEventSource offset");

extern PlayerCharacter* g_player3230778;

class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    BSTerrainEffect();            // compared: 0x4b6ec0
    ~BSTerrainEffect() override;  // 00

    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;  // 01

    NiQuaternion              orientation;         // 38
    NiPoint3                  position;            // 48
    std::uint32_t             unk54;               // 54
    BSTArray                  terrainAdjustments;  // 58
    BSTArray                  dynamicAdjustments;  // 70
    NiObjectPointer<NiNode>     model;         // 88
    ModelID                     modelID;       // 90
    std::uint32_t               target;        // 9C, a reference handle
    NiObjectPointer<bhkWorld>   physicsWorld;  // A0
    std::uint32_t               physicsGroup;  // A8
    std::uint32_t               unkAC;         // AC
    NiObjectPointer<NiAVObject> followNode;    // B0
};
static_assert(offsetof(BSTerrainEffect, orientation) == 0x38, "BSTerrainEffect::orientation offset");
static_assert(offsetof(BSTerrainEffect, terrainAdjustments) == 0x58, "BSTerrainEffect::terrainAdjustments offset");
static_assert(offsetof(BSTerrainEffect, model) == 0x88, "BSTerrainEffect::model offset");
static_assert(offsetof(BSTerrainEffect, physicsWorld) == 0xA0, "BSTerrainEffect::physicsWorld offset");
static_assert(offsetof(BSTerrainEffect, followNode) == 0xB0, "BSTerrainEffect::followNode offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

extern const NiQuaternion g_identityRotation331d790;
extern const NiPoint3     g_originPoint20ced88;
