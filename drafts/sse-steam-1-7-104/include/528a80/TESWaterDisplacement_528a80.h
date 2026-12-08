// Source exposure: mixed (class names from the image's RTTI; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterDisplacement, NiRTTI: EXE_RTTI
// NiAVObject, NiPoint3, NiTransform, BSGeometry, NiUpdateData, GetRTTI, AsGeometry, local, translate, rotate, x, y, z, waterHeight, displacementGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::Update: CRASHLOGGER_PDB(59818@2026.10.24); the callee's class there is NiAVObject
// TESWaterDisplacement::FollowSurface, DisplacementProperty, rippleHeight, g_displacementPropertyRTTI3435be8, g_waterUpdateData3204080, geometryProperty, unk00 to unkA8, slot00 to slot06: GUESS(low)
// Adapted bodies: none. The origin check reports NiPoint3::operator= (member-wise copy) as similar to the sibling file cited below (CC0-1.0); ours is written from the pinned image listing, where the three stores are separate.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include <cstdint>

class NiRTTI;
class NiUpdateData;
class BSGeometry;

struct NiPoint3
{
    NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiTransform
{
    float    rotate[9];
    // 24 within the transform
    NiPoint3 translate;
    float    scale;
};

class NiAVObject
{
public:
    virtual void slot00();
    virtual void slot01();
    virtual const NiRTTI* GetRTTI();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual BSGeometry* AsGeometry();

    void Update(NiUpdateData& data);

    std::uint8_t unk08[0x40];
    // 48
    NiTransform  local;
};

// The shader property the displacement geometry carries; its runtime type is checked before use.
class DisplacementProperty
{
public:
    virtual void slot00();
    virtual void slot01();
    virtual const NiRTTI* GetRTTI();

    std::uint8_t unk08[0xA4];
    // AC
    float        rippleHeight;
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t          unk80[0xA8];
    // 128
    DisplacementProperty* geometryProperty;
};

extern const NiRTTI g_displacementPropertyRTTI3435be8;
extern NiUpdateData g_waterUpdateData3204080;

class TESWaterForm;

class TESWaterDisplacement
{
public:
    // Moves the displacement to the given surface point's height.
    void FollowSurface(const NiPoint3& surface);

    virtual ~TESWaterDisplacement();

    std::uint8_t  unk08[0x10];
    // 18
    float         waterHeight;
    std::uint8_t  unk1C[0xC];
    // 28
    NiAVObject*   displacementGeometry;
};
