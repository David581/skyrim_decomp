// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController: EXE_RTTI
// bhkCharacterController::sub_140DBF440, hkpWorldObject::sub_140DA3BC0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, GetCollisionFilterInfo, CheckSupportImpl, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0E, Unk_0F, Unk_10, hkVector4, hkTransform, hkpWorldObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_01, HasProperty, PropertyValue, PropertyValue::data, a_key, a_value: GUESS(low); the merged unit unmapped/support/FreeFunction_1047ea0 compares HasProperty as a free function
#pragma once

#include <cstdint>

class hkVector4;
class hkTransform;

// The value kept under a key on a world object.
struct PropertyValue
{
    explicit PropertyValue(std::uint64_t a_value) : data(a_value) {}

    std::uint64_t data;  // 00
};

class hkpWorldObject
{
public:
    bool HasProperty(std::uint32_t a_key) const;                                // callee at 0x1047ea0
    void sub_140DA3BC0(std::uint32_t a_key, const PropertyValue& a_value);  // callee at 0x1047e00
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                                                      // 00
    virtual void            Unk_01();                                                                       // 01
    virtual void            GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const;              // 02
    virtual void            SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp);  // 03
    virtual void            GetTransformImpl(hkTransform& a_tranform) const;                                // 04
    virtual void            SetTransformImpl(const hkTransform& a_tranform);                                // 05
    virtual void            GetLinearVelocityImpl(hkVector4& a_velocity) const;                             // 06
    virtual void            SetLinearVelocityImpl(const hkVector4& a_velocity);                             // 07
    virtual void            GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const;             // 08
    virtual void            Unk_09();                                                                       // 09
    virtual void            Unk_0A();                                                                       // 0A
    virtual void            Unk_0B();                                                                       // 0B
    virtual void            Unk_0C();                                                                       // 0C
    virtual void            CheckSupportImpl();                                                             // 0D
    virtual void            Unk_0E();                                                                       // 0E
    virtual void            Unk_0F();                                                                       // 0F
    virtual hkpWorldObject* Unk_10();                                                                       // 10

    void sub_140DBF440(std::uint32_t a_key, std::uint64_t a_value);  // compared: 0x1064b30
};
