// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h, labelled there
// DECAL_CREATION_DATA, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// width, height, depth, rotation, parallaxScale, shininess, angleThreshold, colorR, colorG, colorB, parallax, alphaTesting, alphaBlending, parallaxPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, NiAVObject, NiNode: from gamebryo/nimain/NiAVObject_f23b90.h; TESForm, TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68f2e0.h and its headers; labelled there
// TESObjectREFR, BGSTextureSet, TESObjectLAND: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// unk8C, unkB5, unkBF: GUESS(low)
// a_quad: GUESS(low)
// NiRefObject, NiPointer, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, ObjectRefHandle, ObjectRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// Unk_3B to Unk_6F: GUESS(low)
// unk48, unk7C, unk90, unkA0, unkB0, unkB4, unkB6, unkBB, unkBC, unkBE, unkC0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f23b90.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"
#include "skyrim_shared/world/TESObjectCELL_68f2e0.h"

// The terrain of an exterior cell.
class TESObjectLAND
{
public:
    NiAVObject* GetGeometry(std::uint32_t a_quad) const;  // callee at 0x2b0fc0
};

class BGSTextureSet : public TESForm
{
};

// A placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
};

// What a decal is made from.
struct DECAL_CREATION_DATA
{
    NiPoint3 origin;                   // 00
    NiPoint3 direction;                // 0C
    NiPoint3 surfaceNormal;            // 18
    ObjectRefHandle objRef;            // 24
    NiPointer<NiAVObject> avObj;       // 28
    NiNode* clone;                     // 30
    BGSTextureSet* texSet;             // 38
    BGSTextureSet* texSet2;            // 40
    std::int32_t unk48;                // 48
    float width;                       // 4C
    float height;                      // 50
    float depth;                       // 54
    NiMatrix3 rotation;                // 58
    std::uint32_t unk7C;               // 7C
    TESObjectCELL* parentCell;         // 80
    float parallaxScale;               // 88
    std::uint32_t unk8C;               // 8C
    std::uint64_t unk90;               // 90
    float shininess;                   // 98
    float angleThreshold;              // 9C
    float unkA0;                       // A0
    float colorR;                      // A4
    float colorG;                      // A8
    float colorB;                      // AC
    std::uint32_t unkB0;               // B0
    std::uint8_t unkB4;                // B4
    bool unkB5;                        // B5
    bool unkB6;                        // B6
    bool parallax;                     // B7
    bool alphaTesting;                 // B8
    bool alphaBlending;                // B9
    std::uint8_t parallaxPasses;       // BA
    bool unkBB;                        // BB
    std::uint16_t unkBC;               // BC
    bool unkBE;                        // BE
    bool unkBF;                        // BF
    std::uint32_t unkC0;               // C0
};
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");
static_assert(offsetof(DECAL_CREATION_DATA, objRef) == 0x24, "DECAL_CREATION_DATA::objRef offset");
static_assert(offsetof(DECAL_CREATION_DATA, rotation) == 0x58, "DECAL_CREATION_DATA::rotation offset");
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, colorR) == 0xA4, "DECAL_CREATION_DATA::colorR offset");
