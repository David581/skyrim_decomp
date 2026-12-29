// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the public Fallout 3, Fallout 4 and New Vegas sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRollController: EXE_RTTI
// NiRollController::Update: CRASHLOGGER_PDB(59818@2026.10.24); there the name of the same slot of NiLightDimmerController
// NiTimeController::ComputeScaledTime, NiTimeController::flags, NiTimeController::lastTime, NiTimeController::scaledTime, NiTimeController::target, NiTimeController::Flag, kActive, kComputeScaledTime, kForceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatKey, NiAnimationKey, GenInterp: from gamebryo/nianimation/NiFloatKey_f6ecb0.h, labelled there
// NiMatrix3: from gamebryo/nimain/NiMatrix3_ede280.h, labelled there
// NiUpdateData_f86180, NiAVObject_f86180, NiTimeController_f86180, NiFloatController_f86180: STANDIN GUESS(low); NiUpdateData, NiAVObject, NiTimeController and NiFloatController with the members this function needs
// time, localRotate, lastIndex, floatData, GetAnim, HasFlag, NeedsUpdate, SetZRotation, numKeys, keyType, keySize, keys, roll, object, rotate, turn, computed, sine, cosine, SlotNN, unkNN, a_*: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatKey_f6ecb0.h"
#include "gamebryo/nimain/NiMatrix3_ede280.h"

struct NiUpdateData_f86180
{
    float time;  // 00
};

struct NiAVObject_f86180
{
    std::uint8_t unk00[0x48];  // 00
    NiMatrix3    localRotate;  // 48
};
static_assert(offsetof(NiAVObject_f86180, localRotate) == 0x48, "localRotate offset");

class NiTimeController_f86180
{
public:
    // The numbers of the bits in flags.
    enum Flag : std::uint32_t
    {
        kActive = 3,
        kComputeScaledTime = 6,
        kForceUpdate = 7
    };

    virtual ~NiTimeController_f86180();  // 00
    virtual void  Slot01();  // 01
    virtual void  Slot02();  // 02
    virtual void  Slot03();  // 03
    virtual void  Slot04();  // 04
    virtual void  Slot05();  // 05
    virtual void  Slot06();  // 06
    virtual void  Slot07();  // 07
    virtual void  Slot08();  // 08
    virtual void  Slot09();  // 09
    virtual void  Slot0A();  // 0A
    virtual void  Slot0B();  // 0B
    virtual void  Slot0C();  // 0C
    virtual void  Slot0D();  // 0D
    virtual void  Slot0E();  // 0E
    virtual void  Slot0F();  // 0F
    virtual void  Slot10();  // 10
    virtual void  Slot11();  // 11
    virtual void  Slot12();  // 12
    virtual void  Slot13();  // 13
    virtual void  Slot14();  // 14
    virtual void  Slot15();  // 15
    virtual void  Slot16();  // 16
    virtual void  Slot17();  // 17
    virtual void  Slot18();  // 18
    virtual void  Slot19();  // 19
    virtual void  Slot1A();  // 1A
    virtual void  Slot1B();  // 1B
    virtual void  Slot1C();  // 1C
    virtual void  Slot1D();  // 1D
    virtual void  Slot1E();  // 1E
    virtual void  Slot1F();  // 1F
    virtual void  Slot20();  // 20
    virtual void  Slot21();  // 21
    virtual void  Slot22();  // 22
    virtual void  Slot23();  // 23
    virtual void  Slot24();  // 24
    virtual void  Slot25();  // 25
    virtual void  Slot26();  // 26
    virtual void  Update(const NiUpdateData_f86180& a_data);  // 27
    virtual void  Slot28();  // 28
    virtual void  Slot29();  // 29
    virtual void  Slot2A();  // 2A
    virtual float ComputeScaledTime(float a_time);  // 2B

    // Tells whether the controller has something new to do at a time, and notes the scaled time.
    bool NeedsUpdate(const NiUpdateData_f86180& a_data)
    {
        if (!HasFlag(kActive)) {
            return false;
        }
        if (a_data.time == lastTime && !HasFlag(kForceUpdate)) {
            return false;
        }
        if (HasFlag(kComputeScaledTime)) {
            const float computed = ComputeScaledTime(a_data.time);
            if (computed == scaledTime && !HasFlag(kForceUpdate)) {
                return false;
            }
            scaledTime = computed;
        }
        flags &= static_cast<std::uint16_t>(~(1u << kForceUpdate));
        return true;
    }

    bool HasFlag(Flag a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint32_t      unk08;        // 08
    std::uint32_t      unk0C;        // 0C
    std::uint16_t      flags;        // 10
    std::uint8_t       unk12[0x16];  // 12
    float              lastTime;     // 28
    std::uint32_t      unk2C;        // 2C
    float              scaledTime;   // 30
    std::uint32_t      unk34;        // 34
    NiAVObject_f86180* target;       // 38
    void*              unk40;        // 40
};
static_assert(sizeof(NiTimeController_f86180) == 0x48, "NiTimeController_f86180 size");

class NiFloatController_f86180 : public NiTimeController_f86180
{
public:
    NiFloatKey* GetAnim(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const;  // callee at 0xf983f0

    std::uint32_t lastIndex;  // 48
    std::uint32_t unk4C;      // 4C
    void*         floatData;  // 50
};
static_assert(sizeof(NiFloatController_f86180) == 0x58, "NiFloatController_f86180 size");

// Turns its target about the Z axis by the value of its keys.
class NiRollController : public NiFloatController_f86180
{
public:
    void Update(const NiUpdateData_f86180& a_data) override;  // compared: 0xf86180
};

// Sets a rotation about the Z axis.
inline void SetZRotation(NiMatrix3& a_rotation, float a_angle)
{
    const float cosine = std::cos(a_angle);
    const float sine = std::sin(a_angle);

    a_rotation.entry[0][0] = cosine;
    a_rotation.entry[0][1] = sine;
    a_rotation.entry[0][2] = 0.0f;
    a_rotation.entry[1][0] = -sine;
    a_rotation.entry[1][1] = cosine;
    a_rotation.entry[1][2] = 0.0f;
    a_rotation.entry[2][0] = 0.0f;
    a_rotation.entry[2][1] = 0.0f;
    a_rotation.entry[2][2] = 1.0f;
}
