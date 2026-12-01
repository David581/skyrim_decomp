// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSParabolicCullingProcess, Process1, GetHemisphereMask, BSCompoundFrustum, GetActivePlaneState, SetActivePlaneState, Process, NiAVObject, NiAVObjectFlag, NiBound, NiPoint3, BSCPCullingType: CRASHLOGGER_PDB(59818@2026.10.24)
// updateAccumulateFlag, ignorePreprocess, cullMode, compoundFrustum, alphaGroupStopIndex, worldBound, flags, freeOp, skipViewFrustum, kAlwaysDraw, kPreProcessedNode, kNotVisible, kAccumulated, OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessHemisphere, TestBit, VisibleMethods, preceding, methods, unrecovered000, unrecovered008, unrecovered0C0, unrecovered11F, unrecovered3019C, unrecovered301A8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../generated/crashlogger_pdb/types/NiPoint3.h"
#include "../../generated/crashlogger_pdb/types/BSCPCullingType.h"

inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1u) != 0;
}

struct NiBound {
    NiPoint3 center;
    float radius;
};

enum NiAVObjectFlag : std::uint32_t {
    kAlwaysDraw = 0x800,
    kPreProcessedNode = 0x1000,
    kNotVisible = 0x100000,
    kAccumulated = 0x4000000,
};

struct BSParabolicCullingProcess;
struct NiAVObject;

struct VisibleMethods {
    void* preceding[52];
    void (*OnVisible)(NiAVObject*, BSParabolicCullingProcess*, std::uint32_t);
};

struct NiAVObject {
    VisibleMethods* methods;
    std::uint8_t unrecovered008[0xDC];
    NiBound worldBound;
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

struct BSCompoundFrustum {
    void GetActivePlaneState(std::uint32_t* stateBuffer, std::uint32_t count);
    void SetActivePlaneState(std::uint32_t* stateBuffer, std::uint32_t count);
    bool Process(NiAVObject* object);

    std::uint8_t unrecovered000[0xBC];
    std::uint32_t freeOp;
    std::uint8_t unrecovered0C0[0x4];
    bool skipViewFrustum;
};
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "freeOp offset");
static_assert(offsetof(BSCompoundFrustum, skipViewFrustum) == 0xC4, "skipViewFrustum offset");

struct BSParabolicCullingProcess {
    void Process1(NiAVObject* object, std::uint32_t alphaGroupIndex);
    void ProcessHemisphere(NiAVObject* object, std::uint32_t alphaGroupIndex);
    std::uint32_t GetHemisphereMask(NiBound* bound);

    std::uint8_t unrecovered000[0x11D];
    bool updateAccumulateFlag;
    bool ignorePreprocess;
    std::uint8_t unrecovered11F[0x30079];
    BSCPCullingType cullMode;
    std::uint32_t unrecovered3019C;
    BSCompoundFrustum* compoundFrustum;
    std::uint8_t unrecovered301A8[0x4C];
    std::uint32_t alphaGroupStopIndex;
};
static_assert(offsetof(BSParabolicCullingProcess, updateAccumulateFlag) == 0x11D, "updateAccumulateFlag offset");
static_assert(offsetof(BSParabolicCullingProcess, ignorePreprocess) == 0x11E, "ignorePreprocess offset");
static_assert(offsetof(BSParabolicCullingProcess, cullMode) == 0x30198, "cullMode offset");
static_assert(offsetof(BSParabolicCullingProcess, compoundFrustum) == 0x301A0, "compoundFrustum offset");
static_assert(offsetof(BSParabolicCullingProcess, alphaGroupStopIndex) == 0x301F4, "alphaGroupStopIndex offset");
