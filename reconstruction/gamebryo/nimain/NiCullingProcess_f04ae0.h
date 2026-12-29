// Source exposure: mixed (local pinned-image analysis and community PDB facts, with a sibling resemblance noted).
// Code origin: original reconstruction from the contributor-owned image.
// NiCullingProcess, Process1, NiAVObject, NiAVObjectFlag, NiFrustumPlanes, NiPlane, NiPoint3, NiBound, OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, updateAccumulateFlag, ignorePreprocess, enablePlaneOptimization, cullingPlanes, activePlanes, worldBound, flags, center, radius, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// kAlwaysDraw, kPreProcessedNode, kNotVisible, kAccumulated: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit, VisibleMethods, preceding, methods, radiusRaw, unrecovered000, unrecovered008, unrecovered064, unrecovered0AC: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (existing helper unchanged, sibling file not opened for this refactor, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPlane.h"

inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1u) != 0;
}

struct NiBound {
    NiPoint3 center;
    union {
        float radius;
        std::uint32_t radiusRaw;
    };
};

struct NiFrustumPlanes {
    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint8_t unrecovered064[0xC];
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

enum NiAVObjectFlag : std::uint32_t {
    kAlwaysDraw = 0x800,
    kPreProcessedNode = 0x1000,
    kNotVisible = 0x100000,
    kAccumulated = 0x4000000,
};

struct NiCullingProcess;
struct NiAVObject;

struct VisibleMethods {
    void* preceding[52];
    void (*OnVisible)(NiAVObject*, NiCullingProcess*, std::uint32_t);
};

struct NiAVObject {
    VisibleMethods* methods;
    std::uint8_t unrecovered008[0xDC];
    NiBound worldBound;
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

struct NiCullingProcess {
    void Process1(NiAVObject* object, std::uint32_t alphaGroupIndex);

    std::uint8_t unrecovered000[0x3C];
    NiFrustumPlanes planes;
    std::uint8_t unrecovered0AC[0x71];
    bool updateAccumulateFlag;
    bool ignorePreprocess;
    std::uint8_t unrecovered11F;
    bool enablePlaneOptimization;
};
static_assert(offsetof(NiCullingProcess, planes) == 0x3C, "planes offset");
static_assert(offsetof(NiCullingProcess, updateAccumulateFlag) == 0x11D, "updateAccumulateFlag offset");
static_assert(offsetof(NiCullingProcess, ignorePreprocess) == 0x11E, "ignorePreprocess offset");
static_assert(offsetof(NiCullingProcess, enablePlaneOptimization) == 0x120, "enablePlaneOptimization offset");
