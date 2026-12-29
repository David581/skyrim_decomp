// Source exposure: mixed (the pinned image listing and its run-time type information; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body is adapted as named under Adapted bodies.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 resembles NiPoint3::operator+= (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 resembles NiPoint3::operator* (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 resembles NiPoint3::operator- (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: OnVisible from the sibling function cited below (CC0-1.0); this version has no culled flag.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_4_f2.cpp:140
// BSMultiStreamInstanceTriShape, OnVisible, NiCullingProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the body uses are declared, and OnVisible, slot 34, without its place in the table
// InstanceGroupfe3940, IsVisible, visible, instances, instanceCount, viewDistance, camera, planes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class is named BSMultiStreamInstance there
// NiPlane, NiFrustumPlanes, cullingPlanes, activePlanes, basePlaneStates, normal, constant, kFar, kPlaneCount: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NiFrustumPlanes_ef7710.h
// NiPoint3, NiMatrix3, NiTransform, NiCamera, x, y, z, entry, rotate, translate, scale, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Functionefc980, a_unk, unk* fields: GUESS(low); the first is BSGeometry's own OnVisible
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiCamera
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera::world offset");

// A plane: its normal and its constant.
class NiPlane
{
public:
    // The plane with this normal that holds the point.
    NiPlane(const NiPoint3& a_normal, const NiPoint3& a_point);  // callee at 0xef74a0

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// The six planes that bound what a camera sees.
class NiFrustumPlanes
{
public:
    static constexpr std::uint32_t kFar = 1;
    static constexpr std::uint32_t kPlaneCount = 6;

    NiPlane       cullingPlanes[kPlaneCount];  // 00
    std::uint32_t activePlanes;                // 60
    std::uint32_t basePlaneStates;             // 64
    std::uint8_t  unk68[0x8];                  // 68
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiCullingProcess
{
public:
    std::uint8_t      unk00[0x18];  // 00
    const NiCamera*   camera;       // 18
    std::uint8_t      unk20[0x1C];  // 20
    NiFrustumPlanes   planes;       // 3C
};
static_assert(offsetof(NiCullingProcess, planes) == 0x3C, "NiCullingProcess::planes offset");

// Some of the instances of a shape, which are seen or hidden together.
class InstanceGroupfe3940
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual bool IsVisible(NiFrustumPlanes& a_planes);  // 29

    std::uint8_t unk08[0x48];  // 08
    bool         visible;      // 50
};
static_assert(offsetof(InstanceGroupfe3940, visible) == 0x50, "InstanceGroupfe3940::visible offset");

class BSMultiStreamInstanceTriShape
{
public:
    void OnVisible(NiCullingProcess& a_process, std::uint32_t a_unk);       // compared: 0xfe3940
    void Functionefc980(NiCullingProcess& a_process, std::uint32_t a_unk);  // callee at 0xefc980

    std::uint8_t          unk000[0x160];  // 000
    InstanceGroupfe3940** instances;      // 160
    std::uint64_t         unk168;         // 168
    std::uint32_t         instanceCount;  // 170
    std::uint8_t          unk174[0xC];    // 174
    float                 viewDistance;   // 180
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instances) == 0x160, "BSMultiStreamInstanceTriShape::instances offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, viewDistance) == 0x180, "BSMultiStreamInstanceTriShape::viewDistance offset");
