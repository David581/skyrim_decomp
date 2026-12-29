// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a CC0-1.0 sibling read for the shape of the body; sibling bodies reported by the origin check).
// Code origin: adapted from the New Vegas sibling constructor named below; members, values and the blink wait come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:1224
// Adapted bodies: BSFaceGenAnimationData::BSFaceGenAnimationData, from the sibling file above (CC0-1.0); NiPoint3::operator=, from the merged gamebryo/nimain/BSBound_ff1900.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, x, y, z, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData: EXE_RTTI
// BSFaceGenKeyframeMultiple: EXE_RTTI
// NiExtraData, name, transitionTargetKeyFrame, expressionKeyFrame, unk040, modifierKeyFrame, phenomeKeyFrame, customKeyFrame, unk0C0, unk0E0, unk100, unk120, unk140, unk160, unk180, unk1A0, blinkDelay, exprOverride, values, count, isUpdated, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24)
// Single_1ea850, StaticSingleton, StaticSingleton::Op1ea850: GUESS(low); as in the merged skyrim/ai/combat/CombatPath.h
// Single_1ea850::Functionce44e0: GUESS(low)
// g_zeroPoint331c458, g_blinkDelayMin_20b0378, g_blinkDelayMax_20b0390: GUESS(low); the names merged units give these globals
// g_faceGenAnimationDataName18bddf0, GetFaceGenName, RandomBetween, RandomNumber, Object228, Object228::Function246fe0, Holder228, unk<offset>, a_type, a_count, a_values, a_limit, a_minimum, a_maximum: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiObject.h"

// data at 0x18bddf0
extern const char g_faceGenAnimationDataName18bddf0[];

// Data attached to a scene object under a name.
class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// A list of facial values.
class BSFaceGenKeyframeMultiple
{
public:
    BSFaceGenKeyframeMultiple(std::uint32_t a_type, std::uint32_t a_count, const float* a_values);  // callee at 0x431080
    virtual ~BSFaceGenKeyframeMultiple();                                                           // 00

    std::uint32_t type;       // 08
    float         timer;      // 0C
    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// A point or vector of three floats.
struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies one coordinate at a time.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A lock for the data; starts unlocked.
class BSSpinLock
{
public:
    BSSpinLock() : unk00(0), unk04(0) {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// The shared random number generator.
class Single_1ea850
{
public:
    std::uint32_t Functionce44e0(std::uint32_t a_limit);  // callee at 0xce44e0
};

// Gives access to the engine's shared objects.
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};

extern float g_blinkDelayMin_20b0378;
extern float g_blinkDelayMax_20b0390;

// The object the data keeps at 0x228; its class is not known.
class Object228
{
public:
    void Function246fe0();  // callee at 0x246fe0
};

// Holds the object at 0x228 and calls Function246fe0 on it when the data is destroyed.
struct Holder228
{
    Holder228() : unk00(nullptr) {}
    ~Holder228() { unk00->Function246fe0(); }

    Object228* unk00;  // 00
};

// The facial animation state of one head.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    // The name the data is attached under, made on first use.
    static const BSFixedString& GetFaceGenName()
    {
        static const BSFixedString name(g_faceGenAnimationDataName18bddf0);
        return name;
    }

    BSFaceGenAnimationData();  // compared: 0x4237c0

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame;  // 018
    BSFaceGenKeyframeMultiple  expressionKeyFrame;        // 020
    BSFaceGenKeyframeMultiple  unk040;                    // 040
    BSFaceGenKeyframeMultiple  modifierKeyFrame;          // 060
    BSFaceGenKeyframeMultiple  phenomeKeyFrame;           // 080
    BSFaceGenKeyframeMultiple  customKeyFrame;            // 0A0
    BSFaceGenKeyframeMultiple  unk0C0;                    // 0C0
    BSFaceGenKeyframeMultiple  unk0E0;                    // 0E0
    BSFaceGenKeyframeMultiple  unk100;                    // 100
    BSFaceGenKeyframeMultiple  unk120;                    // 120
    BSFaceGenKeyframeMultiple  unk140;                    // 140
    BSFaceGenKeyframeMultiple  unk160;                    // 160
    BSFaceGenKeyframeMultiple  unk180;                    // 180
    NiPoint3                   unk1A0;                    // 1A0
    float                      unk1AC;                    // 1AC
    float                      unk1B0;                    // 1B0
    float                      unk1B4;                    // 1B4
    float                      unk1B8;                    // 1B8
    float                      unk1BC;                    // 1BC
    float                      unk1C0;                    // 1C0
    std::uint32_t              unk1C4;                    // 1C4
    float                      unk1C8;                    // 1C8
    float                      unk1CC;                    // 1CC
    bool                       unk1D0;                    // 1D0
    std::uint8_t               unk1D1[3];                 // 1D1
    float                      unk1D4;                    // 1D4
    float                      unk1D8;                    // 1D8
    float                      unk1DC;                    // 1DC
    float                      unk1E0;                    // 1E0
    float                      unk1E4;                    // 1E4
    float                      unk1E8;                    // 1E8
    float                      unk1EC;                    // 1EC
    float                      unk1F0;                    // 1F0
    float                      unk1F4;                    // 1F4
    float                      unk1F8;                    // 1F8
    float                      unk1FC;                    // 1FC
    std::uint32_t              unk200;                    // 200
    float                      blinkDelay;                // 204
    float                      unk208;                    // 208
    std::uint8_t               unk20C[0x214 - 0x20C];     // 20C
    bool                       unk214;                    // 214
    bool                       unk215;                    // 215
    std::uint8_t               unk216;                    // 216
    bool                       unk217;                    // 217
    bool                       unk218;                    // 218
    bool                       unk219;                    // 219
    bool                       unk21A;                    // 21A
    bool                       unk21B;                    // 21B
    bool                       unk21C;                    // 21C
    bool                       unk21D;                    // 21D
    bool                       exprOverride;              // 21E
    std::uint8_t               unk21F;                    // 21F
    BSSpinLock                 unk220;                    // 220
    Holder228                  unk228;                    // 228
};
static_assert(offsetof(BSFaceGenAnimationData, blinkDelay) == 0x204, "BSFaceGenAnimationData::blinkDelay offset");
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");
