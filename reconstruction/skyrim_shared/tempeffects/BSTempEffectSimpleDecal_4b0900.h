// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; merged units, which draw on sibling source, labelled there; a sibling resemblance noted below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSTempEffectSimpleDecal: EXE_RTTI
// NiPointer, _ptr, NiPoint3, x, y, z, NiColor, red, green, blue, NiMatrix3, entry, NiPlane, normal, constant, BSTriShape, BGSTextureSet, BGSDecalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the compared code uses is declared
// BSTempEffectSimpleDecal::unk30, unk31, unk32, unk38, unk40, effect3D, unk50, permanent, unk55, unk56, textureSet, textureSet2, origin1, direction1, origin2, direction2, planes, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, decalNode, avShape, unk180, emitterRotation, unk1A8, width, height, depth, subTextureIndex, parallaxOcc, parallaxScale, parallaxPasses, alphaBlending, enableBlending, shininess, color, unk1D4, twoSided, unk1D6, unk1D8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA, origin, direction, avObj, texSet, texSet2, unk48, rotation, parentCell, angleThreshold, unkA0, unkB0, unkB4, unkB6, parallax, alphaTesting, unkBB, unkBC, unkBE, unkC0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// Attach, unk18, unk30, unk33, unkF8, unk100, unkB5, unkBD, unkBF, a_rhs, a_ptr, a_decalNode, a_lifetime, a_data: GUESS(low)
// g_zeroPoint331c458, g_point20ced48, g_unk20b2f10, g_unk2079240, g_decalAngleCos20b2f14: GUESS(low)
// DECAL_CREATION_DATA::unk7C, DECAL_CREATION_DATA::unk8C, DECAL_CREATION_DATA::unk90, DECAL_CREATION_DATA::width, DECAL_CREATION_DATA::height, DECAL_CREATION_DATA::depth, DECAL_CREATION_DATA::parallaxScale, DECAL_CREATION_DATA::parallaxPasses, DECAL_CREATION_DATA::shininess, DECAL_CREATION_DATA::alphaBlending: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA::color, NiAVObject::unk10, BSTempEffectSimpleDecal::Function4b3e60, a_buffer: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/BSTempEffect_4a98e0.h"

class BGSDecalNode;
class BGSSaveGameBuffer;
class BGSTextureSet;
class NiNode;
// A part of a model.
class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

// The shape a decal is drawn on.
class BSTriShape : public NiAVObject
{
};

// Holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    // Copies the pointer, then takes a reference of its own.
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { Attach(a_rhs._ptr); }
    ~NiPointer();

    // Takes a reference to a_ptr, if there is one, and holds it.
    void Attach(T* a_ptr)
    {
        if (a_ptr) {
            // the reference count is shared between threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount));
        }
        _ptr = a_ptr;
    }

    // The held object.
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiPlane
{
    NiPlane();  // callee at 0xef7430

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};

// What a new decal is made from.
struct DECAL_CREATION_DATA
{
    NiPoint3               origin;            // 00
    NiPoint3               direction;         // 0C
    std::uint8_t           unk18[0x10];       // 18
    NiPointer<BSTriShape>  avObj;             // 28
    std::uint8_t           unk30[0x8];        // 30
    BGSTextureSet*         texSet;            // 38
    BGSTextureSet*         texSet2;           // 40
    std::int32_t           unk48;             // 48
    float                  width;             // 4C
    float                  height;            // 50
    float                  depth;             // 54
    NiMatrix3              rotation;          // 58
    std::uint8_t           unk7C[0x4];        // 7C
    TESObjectCELL*         parentCell;        // 80
    float                  parallaxScale;     // 88
    std::uint8_t           unk8C[0x4];        // 8C
    std::uint8_t           unk90[0x8];        // 90
    float                  shininess;         // 98
    float                  angleThreshold;    // 9C
    float                  unkA0;             // A0
    NiColor                color;             // A4
    std::uint32_t          unkB0;             // B0
    std::uint8_t           unkB4;             // B4
    bool                   unkB5;             // B5
    bool                   unkB6;             // B6
    bool                   parallax;          // B7
    bool                   alphaTesting;      // B8
    bool                   alphaBlending;     // B9
    std::uint8_t           parallaxPasses;    // BA
    bool                   unkBB;             // BB
    bool                   unkBC;             // BC
    bool                   unkBD;             // BD
    bool                   unkBE;             // BE
    bool                   unkBF;             // BF
    std::uint32_t          unkC0;             // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, color) == 0xA4, "DECAL_CREATION_DATA::color offset");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const NiPoint3 g_point20ced48;      // data at 0x20ced48
extern std::int32_t   g_unk20b2f10;        // data at 0x20b2f10
extern const std::int32_t g_unk2079240;    // data at 0x2079240
extern float          g_decalAngleCos20b2f14;  // data at 0x20b2f14

// A decal that lasts for a while.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    BSTempEffectSimpleDecal(BGSDecalNode* a_decalNode, float a_lifetime, const DECAL_CREATION_DATA& a_data);  // compared: 0x4b0900
    ~BSTempEffectSimpleDecal() override;

    bool Function4b3e60(BGSSaveGameBuffer* a_buffer);  // compared: 0x4b3e60

    std::uint8_t            unk30;            // 030
    std::uint8_t            unk31;            // 031
    bool                    unk32;            // 032
    std::uint8_t            unk33[0x5];       // 033
    std::uint64_t           unk38;            // 038
    std::uint32_t           unk40;            // 040
    NiPointer<BSTriShape>   effect3D;         // 048
    std::uint32_t           unk50;            // 050
    bool                    permanent;        // 054
    std::uint8_t            unk55;            // 055
    bool                    unk56;            // 056
    BGSTextureSet*          textureSet;       // 058
    BGSTextureSet*          textureSet2;      // 060
    NiPoint3                origin1;          // 068
    NiPoint3                direction1;       // 074
    NiPoint3                origin2;          // 080
    NiPoint3                direction2;       // 08C
    // The community view has a NiFrustumPlanes of 70 bytes here, but its constructor in merged units (bsshader/BSShadowLight_155c6a0.h)
    // starts with every plane active, while the image clears the two numbers after the planes as whole 64-bit ones.
    NiPlane                 planes[6];        // 098
    std::uint64_t           unkF8;            // 0F8
    std::uint64_t           unk100;           // 100
    std::uint64_t           unk108;           // 108
    std::uint64_t           unk110;           // 110
    std::uint64_t           unk118;           // 118
    std::uint64_t           unk120;           // 120
    std::uint64_t           unk128;           // 128
    std::uint64_t           unk130;           // 130
    std::uint64_t           unk138;           // 138
    std::uint64_t           unk140;           // 140
    std::uint64_t           unk148;           // 148
    std::uint64_t           unk150;           // 150
    BSTArray<void*>         unk158;           // 158
    BGSDecalNode*           decalNode;        // 170
    NiPointer<BSTriShape>   avShape;          // 178
    float                   unk180;           // 180
    NiMatrix3               emitterRotation;  // 184
    std::uint32_t           unk1A8;           // 1A8
    float                   width;            // 1AC
    float                   height;           // 1B0
    float                   depth;            // 1B4
    std::uint8_t            subTextureIndex;  // 1B8
    bool                    parallaxOcc;      // 1B9
    float                   parallaxScale;    // 1BC
    std::uint8_t            parallaxPasses;   // 1C0
    bool                    alphaBlending;    // 1C1
    bool                    enableBlending;   // 1C2
    float                   shininess;        // 1C4
    NiColor                 color;            // 1C8
    bool                    unk1D4;           // 1D4
    bool                    twoSided;         // 1D5
    bool                    unk1D6;           // 1D6
    std::uint32_t           unk1D8;           // 1D8
};
static_assert(offsetof(BSTempEffectSimpleDecal, unk158) == 0x158, "unk158 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, emitterRotation) == 0x184, "emitterRotation offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
