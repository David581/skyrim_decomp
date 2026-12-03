// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing; the operand order of the fog-property test follows the FNV sibling cited here
// Adapted bodies: none; the test of the fog property keeps the operand order of the sibling body cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/atmosphere.cpp:283
// Atmosphere, Atmosphere::Update, BSFogProperty, Sky, NiCamera, NiFrustum, NiColor, NiColorA, SkyObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Atmosphere::atmosphere, Atmosphere::fog, Atmosphere::skyQuadNode, Atmosphere::skyQuad, Atmosphere::updateFogDistance, NiFrustum::fLeft, NiFrustum::fRight, NiFrustum::fTop, NiFrustum::fBottom, NiFrustum::fNear, NiFrustum::fFar, NiFrustum::bOrtho, Sky::fogNear, Sky::fogFar, Sky::fogPower, Sky::fogClamp, Sky::mode, Sky::unk19C, Sky::unk1A0, Sky::unk1A4, SkyObject::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFogProperty::nearDistance, BSFogProperty::farDistance, BSFogProperty::unk58, BSFogProperty::unk5C, BSFogProperty::unk78, BSFogProperty::power, BSFogProperty::clamp, NiCamera::viewFrustum, NiCamera::minNearPlaneDist, NiCamera::maxFarNearRatio: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer::operator T*, BSFogProperty::SetDistance, NiColorA::NiColorA: SYMBOLS(fo4-pdb)
// WorldScene, VFunc00, VFunc62, SetUnk58, Function14ec040, Function14ec020, Function41a2f0, SetViewFrustum, CopyColorA, NiPointer, colorA8, colorB4, colorFC, color108, color138, color174, flags, unk38, unk44, unk74: GUESS(low)
// g_skyColorUpper, g_skyColorMiddle, g_skyColorLower, g_worldScene, g_sceneIsComplex: GUESS(low)
// PDB note: the CrashLogger prototype for 0x40b950 names another argument type than Atmosphere::Update here.
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0x0C, "NiColor size");

// stand-in: the array form is what the compared copy code needs
struct NiColorA
{
    NiColorA() = default;
    NiColorA(float a_r, float a_g, float a_b, float a_a)
    {
        v[0] = a_r;
        v[1] = a_g;
        v[2] = a_b;
        v[3] = a_a;
    }

    float v[4];
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

struct NiFrustum
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool bOrtho;    // 18
    std::uint8_t unk19[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiCamera
{
public:
    void SetViewFrustum(const NiFrustum& a_frustum);  // callee at 0xeefae0, not compared here

    std::uint8_t unk000[0x150];       // 000
    NiFrustum viewFrustum;     // 150
    float minNearPlaneDist;           // 16C
    float maxFarNearRatio;            // 170
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "maxFarNearRatio offset");

class BSFogProperty
{
public:
    void SetDistance(float a_near, float a_far)
    {
        nearDistance = a_near;
        farDistance = a_far;
    }

    void SetUnk58(float a_a, float a_b)
    {
        unk58 = a_a;
        unk5C = a_b;
    }

    std::uint8_t unk00[0x30];     // 00
    std::uint16_t flags;          // 30
    std::uint8_t unk32[6];        // 32
    NiColor unk38;         // 38
    NiColor unk44;         // 44
    float nearDistance;           // 50
    float farDistance;            // 54
    float unk58;                  // 58
    float unk5C;                  // 5C
    std::uint8_t unk60[0x14];     // 60
    std::uint32_t unk74;          // 74
    NiColor unk78;         // 78
    float power;                  // 84
    float clamp;                  // 88
};
static_assert(offsetof(BSFogProperty, flags) == 0x30, "flags offset");
static_assert(offsetof(BSFogProperty, nearDistance) == 0x50, "nearDistance offset");
static_assert(offsetof(BSFogProperty, power) == 0x84, "power offset");

class Sky
{
public:
    std::uint8_t unk000[0x0A8];      // 000
    NiColor colorA8;          // 0A8
    NiColor colorB4;          // 0B4
    std::uint8_t unk0C0[0x3C];       // 0C0
    NiColor colorFC;          // 0FC
    NiColor color108;         // 108
    std::uint8_t unk114[0x24];       // 114
    NiColor color138;         // 138
    std::uint8_t unk144[0x30];       // 144
    NiColor color174;         // 174
    std::uint8_t unk180[0x14];       // 180
    float fogNear;                   // 194
    float fogFar;                    // 198
    float unk19C;                    // 19C
    float unk1A0;                    // 1A0
    std::uint32_t unk1A4;            // 1A4
    float fogPower;                  // 1A8
    float fogClamp;                  // 1AC
    std::uint8_t unk1B0[0x0C];       // 1B0
    std::uint32_t mode;              // 1BC
};
static_assert(offsetof(Sky, colorA8) == 0x0A8, "colorA8 offset");
static_assert(offsetof(Sky, colorFC) == 0x0FC, "colorFC offset");
static_assert(offsetof(Sky, color108) == 0x108, "color108 offset");
static_assert(offsetof(Sky, color138) == 0x138, "color138 offset");
static_assert(offsetof(Sky, color174) == 0x174, "color174 offset");
static_assert(offsetof(Sky, fogNear) == 0x194, "fogNear offset");
static_assert(offsetof(Sky, mode) == 0x1BC, "mode offset");

class WorldScene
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
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual float VFunc62();  // +0x1F0

    std::uint8_t unk08[0x120];  // 008
    NiCamera* camera;           // 128
};
static_assert(offsetof(WorldScene, camera) == 0x128, "camera offset");

template <class T>
class NiPointer
{
public:
    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;
};

BSFogProperty* Function14ec040(std::int32_t a_arg);                 // callee at 0x14ec040
void Function14ec020(std::int32_t a_arg, BSFogProperty* a_fog);     // callee at 0x14ec020

extern NiColorA g_skyColorUpper;
extern NiColorA g_skyColorMiddle;
extern NiColorA g_skyColorLower;
extern WorldScene* g_worldScene;
extern std::uint32_t g_sceneIsComplex;

class SkyObject
{
public:
    void Function41a2f0(Sky* a_sky, float a_frameTime);  // callee at 0x41a2f0, not compared here

    void* vtable;  // 00
    void* root;    // 08
};

class Atmosphere : public SkyObject
{
public:
    void Update(Sky* a_sky, float a_frameTime);  // compared: 0x40b950

    void* atmosphere;          // 10
    NiPointer<BSFogProperty> fog;  // 18
    void* skyQuadNode;         // 20
    void* skyQuad;             // 28
    bool updateFogDistance;    // 30
    std::uint8_t unk31[7];     // 31
};
static_assert(offsetof(Atmosphere, fog) == 0x18, "fog offset");
static_assert(offsetof(Atmosphere, updateFogDistance) == 0x30, "updateFogDistance offset");
