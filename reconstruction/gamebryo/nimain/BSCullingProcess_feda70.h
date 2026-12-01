// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSCullingProcess, BSCompoundFrustum, NiAVObject, NiBound, NiFrustumPlanes, BSCPCullingType, Process1, CullNodeAgainstFrustum, GetActivePlaneState, SetActivePlaneState, Process, worldBound, flags, planes, activePlanes, updateAccumulateFlag, ignorePreprocess, cullMode, compoundFrustum, recurseToGeometry, freeOp, skipViewFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// CullingMethods, ObjectMethods, preceding, middle, methods, appendObject, testBound, visitVisible, radiusRaw, unrecovered000, unrecovered008, unrecovered0A0, unrecovered0C0, unrecovered11F, unrecovered3019C, unrecovered301A8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../generated/crashlogger_pdb/types/BSCPCullingType.h"

struct NiAVObject;
class BSCullingProcess;

struct NiBound {
    float center[3];
    std::uint32_t radiusRaw;
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct ObjectMethods {
    void* preceding[52];
    void (*visitVisible)(NiAVObject*, BSCullingProcess*, std::uint32_t);
};

struct NiAVObject {
    ObjectMethods* methods;
    std::uint8_t unrecovered008[0xDC];
    NiBound worldBound;
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

struct BSCompoundFrustum {
    void GetActivePlaneState(std::uint32_t* outStates, std::uint32_t count);
    void SetActivePlaneState(const std::uint32_t* states, std::uint32_t count);
    bool Process(NiAVObject* object);

    std::uint8_t unrecovered000[0xBC];
    std::uint32_t freeOp;
    std::uint8_t unrecovered0C0[0x4];
    bool skipViewFrustum;
};
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "freeOp offset");
static_assert(offsetof(BSCompoundFrustum, skipViewFrustum) == 0xC4, "skipViewFrustum offset");

struct CullingMethods {
    void* preceding[24];
    void (*appendObject)(BSCullingProcess*, NiAVObject*, std::uint32_t);
    void* middle[3];
    bool (*testBound)(BSCullingProcess*, const NiBound*);
};
static_assert(offsetof(CullingMethods, appendObject) == 0xC0, "appendObject offset");
static_assert(offsetof(CullingMethods, testBound) == 0xE0, "testBound offset");

class BSCullingProcess {
public:
    void Process1(NiAVObject* object, std::uint32_t alphaGroupIndex);
    void CullNodeAgainstFrustum(NiAVObject* object, std::uint32_t alphaGroupIndex);

    CullingMethods* methods;
    std::uint8_t unrecovered008[0x94];
    std::uint32_t activePlanes;
    std::uint8_t unrecovered0A0[0x7D];
    bool updateAccumulateFlag;
    bool ignorePreprocess;
    std::uint8_t unrecovered11F[0x30079];
    BSCPCullingType cullMode;
    std::uint32_t unrecovered3019C;
    BSCompoundFrustum* compoundFrustum;
    std::uint8_t unrecovered301A8[0x2C];
    bool recurseToGeometry;
};
static_assert(offsetof(BSCullingProcess, activePlanes) == 0x9C, "activePlanes offset");
static_assert(offsetof(BSCullingProcess, updateAccumulateFlag) == 0x11D, "updateAccumulateFlag offset");
static_assert(offsetof(BSCullingProcess, ignorePreprocess) == 0x11E, "ignorePreprocess offset");
static_assert(offsetof(BSCullingProcess, cullMode) == 0x30198, "cullMode offset");
static_assert(offsetof(BSCullingProcess, compoundFrustum) == 0x301A0, "compoundFrustum offset");
static_assert(offsetof(BSCullingProcess, recurseToGeometry) == 0x301D4, "recurseToGeometry offset");
