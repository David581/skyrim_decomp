// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// NiCullingProcess, Process1, NiAVObject, NiAVObjectFlag, NiFrustumPlanes, NiPlane, NiPoint3, NiBound, OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, updateAccumulateFlag, ignorePreprocess, enablePlaneOptimization, cullingPlanes, activePlanes, worldBound, flags, center, radius, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// kAlwaysDraw, kPreProcessedNode, kNotVisible, kAccumulated: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit, VisibleMethods, preceding, methods, radiusRaw, unrecovered000, unrecovered008, unrecovered064, unrecovered0AC: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1u) != 0;
}

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiBound {
    NiPoint3 center;
    union {
        float radius;
        std::uint32_t radiusRaw;
    };
};

struct NiPlane {
    NiPoint3 normal;
    float constant;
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
