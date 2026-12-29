// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSCullingProcess, BSCullingProcess::CullNodeAgainstFrustum, NiAVObject, NiFrustumPlanes, NiPlane, NiPoint3, NiBound: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, updateAccumulateFlag, enablePlaneOptimization, activePlanes, cullingPlanes, worldBound, flags, center, radius, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// OnVisible, radiusBits, kAccumulateFlag, Unk_00..Unk_33, unk00..unk121, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPlane.h"

class BSCullingProcess;

struct NiBound
{
    NiPoint3 center;  // 00
    union
    {
        float radius;            // 0C
        std::int32_t radiusBits; // 0C
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct NiFrustumPlanes
{
    NiPlane cullingPlanes[6];      // 00
    std::uint32_t activePlanes;    // 60
    std::uint32_t basePlaneStates; // 64
    std::uint32_t unk68;           // 68
    std::uint32_t unk6C;           // 6C
};
static_assert(offsetof(NiFrustumPlanes, activePlanes) == 0x60, "activePlanes offset");
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiAVObject
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void OnVisible(BSCullingProcess& a_process, std::uint32_t a_alphaGroupIndex);  // 34 (+0x1A0)

    static constexpr std::uint32_t kAccumulateFlag = 0x04000000;

    std::uint8_t unk08[0xDC];  // 08
    NiBound worldBound;        // E4
    std::uint32_t flags;       // F4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class BSCullingProcess
{
public:
    void CullNodeAgainstFrustum(NiAVObject* a_object, std::uint32_t a_alphaGroupIndex);  // compared: 0xf049c0

    std::uint8_t unk00[0x3C];       // 00
    NiFrustumPlanes planes;         // 3C
    std::uint8_t unkAC[0x71];       // AC
    bool updateAccumulateFlag;      // 11D
    std::uint8_t unk11E[0x2];       // 11E
    bool enablePlaneOptimization;   // 120
};
static_assert(offsetof(BSCullingProcess, planes) == 0x3C, "BSCullingProcess::planes offset");
static_assert(offsetof(BSCullingProcess, updateAccumulateFlag) == 0x11D, "updateAccumulateFlag offset");
static_assert(offsetof(BSCullingProcess, enablePlaneOptimization) == 0x120, "enablePlaneOptimization offset");
