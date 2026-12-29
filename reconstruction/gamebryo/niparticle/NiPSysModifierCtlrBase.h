// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (existing boolean and float modifier controller reconstructions).
// Code origin: shared update logic and declarations from NiPSysModifierBoolCtlr and NiPSysModifierFloatCtlr.
// NiPSysModifierCtlrBase, ModifierInterpolator: STANDIN GUESS(low); both updates use the same timing fields and adjacent evaluation slots
// UpdateContext, TargetObject, g_invalidTime, ShouldSkipUpdate, ComputeScaledTime, EvaluateFloat, EvaluateBool, AlwaysUpdate: GUESS(low)
// flags, lastTime, scaledTime, target, VFunc01 to VFunc3E, unk01 to unk40: GUESS(low)
// FlagBit, HasFlagBit, kActive, kUseInvalidTime, kComputeScaledTime, kForceUpdate: GUESS(low); named for their effect on the update
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_invalidTime;

struct UpdateContext
{
    float time;  // 00
};

class TargetObject;

class ModifierInterpolator
{
public:
    virtual ~ModifierInterpolator();                                            // 00
    virtual void unk01();                                                       // 01
    virtual void unk02();                                                       // 02
    virtual void unk03();                                                       // 03
    virtual void unk04();                                                       // 04
    virtual void unk05();                                                       // 05
    virtual void unk06();                                                       // 06
    virtual void unk07();                                                       // 07
    virtual void unk08();                                                       // 08
    virtual void unk09();                                                       // 09
    virtual void unk0A();                                                       // 0A
    virtual void unk0B();                                                       // 0B
    virtual void unk0C();                                                       // 0C
    virtual void unk0D();                                                       // 0D
    virtual void unk0E();                                                       // 0E
    virtual void unk0F();                                                       // 0F
    virtual void unk10();                                                       // 10
    virtual void unk11();                                                       // 11
    virtual void unk12();                                                       // 12
    virtual void unk13();                                                       // 13
    virtual void unk14();                                                       // 14
    virtual void unk15();                                                       // 15
    virtual void unk16();                                                       // 16
    virtual void unk17();                                                       // 17
    virtual void unk18();                                                       // 18
    virtual void unk19();                                                       // 19
    virtual void unk1A();                                                       // 1A
    virtual void unk1B();                                                       // 1B
    virtual void unk1C();                                                       // 1C
    virtual void unk1D();                                                       // 1D
    virtual void unk1E();                                                       // 1E
    virtual void unk1F();                                                       // 1F
    virtual void unk20();                                                       // 20
    virtual void unk21();                                                       // 21
    virtual void unk22();                                                       // 22
    virtual void unk23();                                                       // 23
    virtual void unk24();                                                       // 24
    virtual void unk25();                                                       // 25
    virtual void unk26();                                                       // 26
    virtual void unk27();                                                       // 27
    virtual void unk28();                                                       // 28
    virtual bool EvaluateFloat(float a_time, TargetObject* a_target, float& a_out);// 29 (+0x148)
    virtual bool EvaluateBool(float a_time, TargetObject* a_target, bool& a_out);// 2A (+0x150)
    virtual void unk2B();                                                       // 2B
    virtual void unk2C();                                                       // 2C
    virtual void unk2D();                                                       // 2D
    virtual void unk2E();                                                       // 2E
    virtual void unk2F();                                                       // 2F
    virtual void unk30();                                                       // 30
    virtual void unk31();                                                       // 31
    virtual void unk32();                                                       // 32
    virtual void unk33();                                                       // 33
    virtual void unk34();                                                       // 34
    virtual void unk35();                                                       // 35
    virtual void unk36();                                                       // 36
    virtual bool AlwaysUpdate() const;                                          // 37 (+0x1B8)
};

class NiPSysModifierCtlrBase
{
public:
    virtual ~NiPSysModifierCtlrBase();                     // 00
    virtual void  VFunc01();                               // 01
    virtual void  VFunc02();                               // 02
    virtual void  VFunc03();                               // 03
    virtual void  VFunc04();                               // 04
    virtual void  VFunc05();                               // 05
    virtual void  VFunc06();                               // 06
    virtual void  VFunc07();                               // 07
    virtual void  VFunc08();                               // 08
    virtual void  VFunc09();                               // 09
    virtual void  VFunc0A();                               // 0A
    virtual void  VFunc0B();                               // 0B
    virtual void  VFunc0C();                               // 0C
    virtual void  VFunc0D();                               // 0D
    virtual void  VFunc0E();                               // 0E
    virtual void  VFunc0F();                               // 0F
    virtual void  VFunc10();                               // 10
    virtual void  VFunc11();                               // 11
    virtual void  VFunc12();                               // 12
    virtual void  VFunc13();                               // 13
    virtual void  VFunc14();                               // 14
    virtual void  VFunc15();                               // 15
    virtual void  VFunc16();                               // 16
    virtual void  VFunc17();                               // 17
    virtual void  VFunc18();                               // 18
    virtual void  VFunc19();                               // 19
    virtual void  VFunc1A();                               // 1A
    virtual void  VFunc1B();                               // 1B
    virtual void  VFunc1C();                               // 1C
    virtual void  VFunc1D();                               // 1D
    virtual void  VFunc1E();                               // 1E
    virtual void  VFunc1F();                               // 1F
    virtual void  VFunc20();                               // 20
    virtual void  VFunc21();                               // 21
    virtual void  VFunc22();                               // 22
    virtual void  VFunc23();                               // 23
    virtual void  VFunc24();                               // 24
    virtual void  VFunc25();                               // 25
    virtual void  VFunc26();                               // 26
    virtual void  Update(const UpdateContext& a_context);  // 27
    virtual void  VFunc28();                               // 28
    virtual void  VFunc29();                               // 29
    virtual void  VFunc2A();                               // 2A
    virtual float ComputeScaledTime(float a_time);         // 2B (+0x158)
    virtual void  VFunc2C();                               // 2C
    virtual void  VFunc2D();                               // 2D
    virtual void  VFunc2E();                               // 2E
    virtual void  VFunc2F();                               // 2F
    virtual void  VFunc30();                               // 30
    virtual void  VFunc31();                               // 31
    virtual void  VFunc32();                               // 32
    virtual void  VFunc33();                               // 33
    virtual void  VFunc34();                               // 34
    virtual void  VFunc35();                               // 35
    virtual void  VFunc36();                               // 36
    virtual void  VFunc37();                               // 37
    virtual void  VFunc38();                               // 38
    virtual void  VFunc39();                               // 39
    virtual void  VFunc3A();                               // 3A
    virtual void  VFunc3B();                               // 3B
    virtual void  VFunc3C();                               // 3C
    virtual void  VFunc3D();                               // 3D
    virtual void  VFunc3E();                               // 3E

    enum FlagBit : unsigned int
    {
        kActive = 3,
        kUseInvalidTime = 5,
        kComputeScaledTime = 6,
        kForceUpdate = 7
    };

    // Tests whether the specified flag bit is set in a controller flag word.
    static bool HasFlagBit(std::uint16_t a_flags, FlagBit a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0;
    }

    // Invalid time bypasses the active and time checks without consuming a forced update.
    bool ShouldSkipUpdate(const UpdateContext& a_context)
    {
        std::uint16_t currentFlags = flags;
        if (HasFlagBit(currentFlags, kUseInvalidTime)) {
            scaledTime = g_invalidTime;
            return false;
        }
        if (!HasFlagBit(currentFlags, kActive)) {
            return true;
        }
        if (a_context.time == lastTime && !HasFlagBit(currentFlags, kForceUpdate)) {
            return true;
        }
        if (HasFlagBit(currentFlags, kComputeScaledTime)) {
            const float computed = ComputeScaledTime(a_context.time);
            if (computed == scaledTime && !HasFlagBit(flags, kForceUpdate)) {
                return true;
            }
            scaledTime = computed;
            currentFlags = flags;
        }
        flags = static_cast<std::uint16_t>(currentFlags & ~(1u << kForceUpdate));
        return false;
    }

    std::uint8_t  unk08[0x08];  // 08
    std::uint16_t flags;        // 10
    std::uint8_t  unk12[0x16];  // 12
    float         lastTime;     // 28
    std::uint32_t unk2C;        // 2C
    float         scaledTime;   // 30
    std::uint32_t unk34;        // 34
    TargetObject* target;       // 38
    std::uint8_t  unk40[0x08];  // 40
};
static_assert(offsetof(NiPSysModifierCtlrBase, flags) == 0x10, "flags offset");
static_assert(offsetof(NiPSysModifierCtlrBase, lastTime) == 0x28, "lastTime offset");
static_assert(offsetof(NiPSysModifierCtlrBase, scaledTime) == 0x30, "scaledTime offset");
static_assert(offsetof(NiPSysModifierCtlrBase, target) == 0x38, "target offset");
static_assert(sizeof(NiPSysModifierCtlrBase) == 0x48, "NiPSysModifierCtlrBase size");
