// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, TESCameraState, PlayerInputHandler, BSIntrusiveRefCounted: EXE_RTTI
// NiPoint3, NiQuaternion, NiMatrix3, GetRotation, UpdateRotation, translation, rotation, camera, id, inputEventHandlingEnabled, entry, thirdPersonCameraObj, thirdPersonFOVControl, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::ResetFreeRotation_14084F830: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix that is not this build's address
// Slot01 to Slot03, Slot05 to Slot0D, QuaternionToMatrix2fbdf0, ApplyMatrix8fd3c0, refCount, g_defaultTranslation331c458, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

class BSIntrusiveRefCounted
{
public:
    virtual ~BSIntrusiveRefCounted();  // 00

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares BSIntrusiveRefCounted::_refCount volatile; the merged bscore/BSIntrusiveRefCountedLayout.h keeps it
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void GetRotation(NiQuaternion& a_out);  // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08

    void*         camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09[0x7];
};

void QuaternionToMatrix2fbdf0(const NiQuaternion& a_quat, NiMatrix3& a_matrix);

extern NiPoint3 g_defaultTranslation331c458;

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void Slot09();         // 09
    virtual void Slot0A();         // 0A
    virtual void Slot0B();         // 0B
    virtual void Slot0C();         // 0C
    virtual void Slot0D();         // 0D
    virtual void UpdateRotation();  // 0E

    void ResetFreeRotation_14084F830();
    void ApplyMatrix8fd3c0(const NiMatrix3& a_matrix);

    void*    thirdPersonCameraObj;   // 30
    void*    thirdPersonFOVControl;  // 38
    NiPoint3 translation;            // 40
};
static_assert(offsetof(ThirdPersonState, translation) == 0x40, "translation offset");
