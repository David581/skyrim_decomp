// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiTransform, NiMatrix3, NiPoint3, NiBound, NiFrustum, NiUpdateData, world, viewFrustum, minNearPlaneDist, maxFarNearRatio, rotate, translate, scale, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, time, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// center, radius, UpdateWorldBound, UpdateWorldData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FitNearAndFarToBound: SYMBOLS(fo4-pdb)
// Recipe: reconstruction/recipes/o2-fpfast.json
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

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;
    float radius;
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

struct NiFrustum
{
    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
    unsigned char unrecovered19[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiAVObject
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void UpdateWorldBound();                 // +0x178 (slot 47)
    virtual void UpdateWorldData(NiUpdateData* data);  // +0x180 (slot 48)

    unsigned char unrecovered08[0x74];
    NiTransform world;  // 0x7C
    unsigned char unrecoveredB0[0x60];
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    bool FitNearAndFarToBound(const NiBound& bound);  // compared: 0xeefc00

    unsigned char unrecovered110[0x40];
    NiFrustum viewFrustum;   // 0x150
    float minNearPlaneDist;  // 0x16C
    float maxFarNearRatio;   // 0x170
    unsigned char unrecovered174[0x14];
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(offsetof(NiCamera, minNearPlaneDist) == 0x16C, "minNearPlaneDist offset");
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "maxFarNearRatio offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
