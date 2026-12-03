// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols, sibling sources).
// Code origin: original; reconstructed from the pinned image listing using community and PDB declarations below.
// Adapted bodies: NiPointer::~NiPointer is similar to the sibling files cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESImageSpaceModifier, ImageSpaceModifierData, TESImageSpaceModifier::blurRadius, TESImageSpaceModifier::doubleVisionStrength, TESImageSpaceModifier::tintColor, TESImageSpaceModifier::fadeColor, TESImageSpaceModifier::motionBlurStrength, TESImageSpaceModifier::formEditorID, BSStringT, BSString, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiFloatInterpolator, NiColorInterpolator, NiPoint2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecRefCount, ppInterpolator: SYMBOLS(fo4-pdb)
// TESImageSpaceModifier::TESImageSpaceModifier: SYMBOLS(tesv-2013-map)
// TESForm::MakeTemporary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_defaultGetHitIMod, unk01, unk02, unk0C, unk0E, unkC9, unkCA, unk114: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // Atomic reference count decrement across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count modified atomically across threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

class NiFloatInterpolator : public NiRefObject {};
class NiColorInterpolator : public NiRefObject {};

template <class T>
class BSStringT
{
public:
    BSStringT() : _data(nullptr), _size(0), _capacity(0) {}
    ~BSStringT();

    const T* _data;          // 00
    std::uint16_t _size;     // 08
    std::uint16_t _capacity; // 0A
    std::uint32_t unk0C;     // 0C
};
using BSString = BSStringT<char>;
static_assert(sizeof(BSString) == 0x10, "BSString size");

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    void MakeTemporary();  // callee at 0x1e6260

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint2
{
    float x;
    float y;
};

struct ImageSpaceModifierData
{
    struct DOF
    {
        std::uint32_t strength;   // 00
        std::uint32_t distance;   // 04
        std::uint32_t range;      // 08
        bool useTarget;           // 0C
        std::uint8_t flags;       // 0D
        std::uint16_t unk0E;      // 0E
    };

    bool animatable;                  // 00
    std::uint8_t unk01;               // 01
    std::uint16_t unk02;              // 02
    float duration;                   // 04
    std::uint8_t hdr[0x70];           // 08
    std::uint8_t bloom[0x18];         // 78
    std::uint8_t cinematic[0x20];     // 90
    std::uint32_t tintColor;          // B0
    std::uint32_t blurRadius;         // B4
    std::uint32_t doubleVision;       // B8
    std::uint32_t radialBlurStrength; // BC
    std::uint32_t radialBlurRampUp;   // C0
    std::uint32_t radialBlurStart;    // C4
    bool useTargetForRadialBlur;      // C8
    std::uint8_t unkC9;               // C9
    std::uint16_t unkCA;              // CA
    NiPoint2 radialBlurCenter;        // CC
    DOF dof;                          // D4
    std::uint32_t radialBlurRampDown; // E4
    std::uint32_t radialBlurDownStart;// E8
    std::uint32_t fadeColor;          // EC
    std::uint32_t motionBlurStrength; // F0
};
static_assert(sizeof(ImageSpaceModifierData) == 0xF4, "ImageSpaceModifierData size");

class TESImageSpaceModifier : public TESForm
{
public:
    TESImageSpaceModifier();  // compared: 0x2a6bc0

    ImageSpaceModifierData data;                       // 020
    std::uint32_t unk114;                              // 114
    NiPointer<NiFloatInterpolator> ppInterpolator[21][2];  // 118
    NiPointer<NiFloatInterpolator> blurRadius;         // 268
    NiPointer<NiFloatInterpolator> doubleVisionStrength;// 270
    NiPointer<NiColorInterpolator> tintColor;          // 278
    NiPointer<NiColorInterpolator> fadeColor;          // 280
    NiPointer<NiFloatInterpolator> radialBlurStrength; // 288
    NiPointer<NiFloatInterpolator> radialBlurRampUp;   // 290
    NiPointer<NiFloatInterpolator> radialBlurStart;    // 298
    NiPointer<NiFloatInterpolator> radialBlurRampDown; // 2A0
    NiPointer<NiFloatInterpolator> radialBlurDownStart;// 2A8
    NiPointer<NiFloatInterpolator> dofStrength;        // 2B0
    NiPointer<NiFloatInterpolator> dofDistance;        // 2B8
    NiPointer<NiFloatInterpolator> dofRange;           // 2C0
    NiPointer<NiFloatInterpolator> motionBlurStrength; // 2C8
    BSString formEditorID;                             // 2D0
};
static_assert(offsetof(TESImageSpaceModifier, data) == 0x20, "data");
static_assert(offsetof(TESImageSpaceModifier, ppInterpolator) == 0x118, "ppInterpolator");
static_assert(offsetof(TESImageSpaceModifier, blurRadius) == 0x268, "blurRadius");
static_assert(offsetof(TESImageSpaceModifier, radialBlurStrength) == 0x288, "radialBlurStrength");
static_assert(offsetof(TESImageSpaceModifier, dofStrength) == 0x2B0, "dofStrength");
static_assert(offsetof(TESImageSpaceModifier, motionBlurStrength) == 0x2C8, "motionBlurStrength");
static_assert(offsetof(TESImageSpaceModifier, formEditorID) == 0x2D0, "formEditorID");
static_assert(sizeof(TESImageSpaceModifier) == 0x2E0, "TESImageSpaceModifier size");

extern TESImageSpaceModifier g_defaultGetHitIMod;
