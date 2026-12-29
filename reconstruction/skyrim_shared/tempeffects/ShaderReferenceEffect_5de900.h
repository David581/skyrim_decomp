// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the merged units of the same classes).
// Code origin: adapted from the Fallout 4 sibling body named in the unit; offsets, slots and constants are read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp:190
// ShaderReferenceEffect, ReferenceEffect, BSTempEffect, NiAVObject, NiNode, NiRTTI, TESEffectShader, BSParticleShaderObjectEmitter, TESObjectREFR: from the included headers, labelled there
// BSFadeNode, ReferenceEffectController: EXE_RTTI; partial views
// BSShaderUtil, BSShaderUtil::SetMaterialAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI_BSFadeNode, BSFadeNode::currentFade, Actor, Actor::GetAlpha, ReferenceEffectController::GetAttachRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSEffectShaderData, fillColor, rimColor, baseFillScale, baseFillAlpha, baseRimAlpha, NiColorA, red, green, blue, NiColorA::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// kMaxParticles, Actor::Function6d45e0, CastToFadeNode, NiMax, NiMin, FadeStep, GetFillAlpha, GetRimAlpha, GetBaseFillAlpha, GetBaseRimAlpha, SetFillAlpha, SetRimAlpha: GUESS(low)
// Slot01 to Slot0E, SlotA2 to SlotE1, unk*, a_object, a_delta, a_time, a_alpha, a_flag, a_left, a_right: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworld.cpp:7356 resembles NiMax (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:100 resembles NiMax (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406d46e0.cpp:653 resembles NiMax (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:33 resembles NiMin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:95 resembles NiMin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:145 resembles NiMin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/TESObjectREFR_785fe0.h"
#include "ShaderReferenceEffect_5e05e0.h"

extern const NiRTTI NiRTTI_BSFadeNode;

// A node that fades as a whole.
class BSFadeNode : public NiNode
{
public:
    std::uint8_t unk128[0x8];  // 128
    float        currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// The node itself when it is a fade node.
inline BSFadeNode* CastToFadeNode(NiAVObject* a_object)
{
    if (a_object) {
        for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
            if (type == &NiRTTI_BSFadeNode) {
                return static_cast<BSFadeNode*>(a_object);
            }
        }
    }
    return nullptr;
}

// Partial view: an actor, for its alpha.
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual float GetAlpha();  // E2

    float Function6d45e0();  // callee at 0x6d45e0
};

// Tells an effect where it is attached.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
    virtual void Slot07();                 // 07
    virtual void Slot08();                 // 08
    virtual void Slot09();                 // 09
    virtual void Slot0A();                 // 0A
    virtual void Slot0B();                 // 0B
    virtual void Slot0C();                 // 0C
    virtual void Slot0D();                 // 0D
    virtual void Slot0E();                 // 0E
    virtual NiAVObject* GetAttachRoot();   // 0F
};

// A colour with alpha.
struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The values the effect's shader is drawn with.
class BSEffectShaderData
{
public:
    std::uint8_t unk00[0x2C];    // 00
    NiColorA     fillColor;      // 2C
    NiColorA     rimColor;       // 3C
    float        baseFillScale;  // 4C
    float        baseFillAlpha;  // 50
    float        baseRimAlpha;   // 54

    // Read and written through these.
    float GetFillAlpha() const { return fillColor.alpha; }
    float GetRimAlpha() const { return rimColor.alpha; }
    float GetBaseFillAlpha() const { return baseFillAlpha; }
    float GetBaseRimAlpha() const { return baseRimAlpha; }
    void  SetFillAlpha(float a_alpha) { fillColor.alpha = a_alpha; }
    void  SetRimAlpha(float a_alpha) { rimColor.alpha = a_alpha; }
};
static_assert(offsetof(BSEffectShaderData, baseRimAlpha) == 0x54, "BSEffectShaderData::baseRimAlpha offset");

// The most particles one emitter holds.
constexpr float kMaxParticles = 78.0f;

// Partial view of the shader helpers.
class BSShaderUtil
{
public:
    static void SetMaterialAlpha(NiAVObject* a_object, float a_alpha, bool a_flag);  // callee at 0x1514840
};

// The larger of two numbers.
inline float NiMax(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The smaller of two numbers.
inline float NiMin(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The part of a fade that one step covers; all of it when the fade takes no time.
inline float FadeStep(float a_delta, float a_time)
{
    return std::abs(a_time) > 0.0001f ? a_delta / a_time : 1.0f;
}
