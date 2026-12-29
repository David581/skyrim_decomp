// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project, which draw on both and on sibling sources).
// Code origin: reconstruction from the pinned image listing; the class views and the position helpers follow the merged bshavok/bhkCharRigidBodyController_1099c20.h, the virtual functions the merged bshavok/bhkCharProxyController_1098e90.h.
// Adapted bodies: GetReal, ToNiPoint3 and bhkCharacterController::GetGamePosition, from the merged bshavok/bhkCharRigidBodyController_1099c20.h; NiPoint3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:42 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// bhkCharProxyController, bhkCharacterController, bhkCharacterMoveFinishEvent, BSTEventSource, hkpCharacterProxyListener: EXE_RTTI STANDIN; only what the function needs is declared
// bhkCharacterMoveFinishEvent is a class, as the run-time type information says; the merged bshavok/bhkCharRigidBodyController_1099c20.h has it as a struct, so NiPoint3 and the event are declared again here
// hkpCharacterProxyListener and bhkCharProxyController are declared again because the merged bshavok/bhkCharProxyController_1098e90.h, which has the same slots, keeps the event source in an unnamed block
// GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, GetCollisionFilterInfo, Unk_09, Unk_0A, Unk_0B, Unk_0C, CheckSupportImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pos, a_applyCenterOffset, a_forceWarp, a_tranform, a_velocity, a_collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessConstraintsCallback, ContactPointAddedCallback, ContactPointRemovedCallback, CharacterInteractionCallback, ObjectInteractionCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their order is used
// NiPoint3, NiPoint3::operator*, a_scalar, x, y, z, hkTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// forwardVec, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendEvent, a_event, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the event source is declared as in the merged bshavok/bhkCharRigidBodyController_1099c20.h
// GetReal, ToNiPoint3, GetGamePosition, SendMoveFinish, event, g_havokToGame17f423c, position, a_position, a_vector, real, point, unk51, unk52, unk54, unk068, unk080: GUESS(low)
// hkVector4, quad: from bshavok/hkVector4_b06940.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; BSTArray, BSSpinLock, BSTEventSink: from bscore/BSTArray_675110.h, bscore/BSSpinLock.h and declarations/BSTEventSink.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSSpinLock.h"
#include "../bscore/BSTArray_675110.h"
#include "../declarations/BSTEventSink.h"
#include "../gamebryo/nimain/NiRefObject_435d30.h"
#include "hkVector4_b06940.h"

class hkTransform;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The point with every part multiplied by one factor.
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad);
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1)));
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2)));
    return point;
}

extern const float g_havokToGame17f423c;  // data at 0x17f423c, game units in one unit of the physics world

// Tells that a character has moved, and where to.
class bhkCharacterMoveFinishEvent
{
public:
    explicit bhkCharacterMoveFinishEvent(const NiPoint3& a_position) : position(a_position.x, a_position.y, a_position.z) {}

    NiPoint3 position;  // 00
};

// Tells its sinks about one kind of event. Declared again because the merged bscore/BSTEventSource_675110.h does not declare the call that sends an event.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6c0470 for bhkCharacterMoveFinishEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

// Partial view of the character controller; the virtual functions after 0D are left out. Declared again because the merged
// bshavok/bhkCharRigidBodyController_1099c20.h, whose event source can send, stops after slot 02.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                    // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void GetTransformImpl(hkTransform& a_tranform) const = 0;                                      // 04
    virtual void SetTransformImpl(const hkTransform& a_tranform) = 0;                                      // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;                                   // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;                                   // 07
    virtual void GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;                   // 08
    virtual void Unk_09() = 0;                                                                             // 09
    virtual void Unk_0A() = 0;                                                                             // 0A
    virtual void Unk_0B() = 0;                                                                             // 0B
    virtual void Unk_0C() = 0;                                                                             // 0C
    virtual void CheckSupportImpl() = 0;                                                                   // 0D

    // The position in game units, with the offset of the center applied.
    NiPoint3 GetGamePosition() const
    {
        hkVector4 position;
        GetPositionImpl(position, true);
        return ToNiPoint3(position) * g_havokToGame17f423c;
    }

    // Tells the listeners that the character is at a position now.
    void SendMoveFinish(const NiPoint3& a_position)
    {
        const bhkCharacterMoveFinishEvent event(a_position);
        SendEvent(&event);
    }

    std::uint64_t unk068;         // 068
    hkVector4     forwardVec;     // 070
    std::uint8_t  unk080[0x2B0];  // 080
};
static_assert(offsetof(bhkCharacterController, unk068) == 0x68, "the event source ends at 0x68");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();         // 00
    virtual void ProcessConstraintsCallback();    // 01
    virtual void ContactPointAddedCallback();     // 02
    virtual void ContactPointRemovedCallback();   // 03
    virtual void CharacterInteractionCallback();  // 04
    virtual void ObjectInteractionCallback();     // 05
};

// Partial view up to its own members.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    void Unk_0C() override;  // 0C of the second table; compared: 0x1098e20
};
static_assert(sizeof(bhkCharProxyController) == 0x340, "bhkCharProxyController size up to its own members");
