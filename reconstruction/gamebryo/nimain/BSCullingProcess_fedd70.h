// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, Process1, Process2, SetFrustum, NiCamera, NiAVObject, NiVisibleArray, NiFrustum, NiFrustumPlanes, NiPlane, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// visibleSet, camera, planes, customCullPlanes, doCustomCullPlanes, viewFrustum, recurseToGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// CullGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CullingMethods, preceding, methods, unrecovered000, unrecovered008, unrecovered020, unrecovered11C, unrecovered120: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../generated/crashlogger_pdb/types/NiFrustum.h"

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiPlane {
    NiPoint3 normal;
    float constant;
};

struct NiFrustumPlanes {
    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;

    NiFrustumPlanes& operator=(const NiFrustumPlanes& other)
    {
        for (int i = 0; i < 6; ++i) {
            cullingPlanes[i].normal.x = other.cullingPlanes[i].normal.x;
            cullingPlanes[i].normal.y = other.cullingPlanes[i].normal.y;
            cullingPlanes[i].normal.z = other.cullingPlanes[i].normal.z;
            cullingPlanes[i].constant = other.cullingPlanes[i].constant;
        }
        activePlanes = other.activePlanes;
        basePlaneStates = other.basePlaneStates;
        unk68 = other.unk68;
        unk6C = other.unk6C;
        return *this;
    }
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

struct NiVisibleArray;
struct BSCullingProcess;

struct NiAVObject {
    void CullGeometry(BSCullingProcess* process, std::uint32_t alphaGroupIndex);
};

struct NiCamera {
    std::uint8_t unrecovered000[0x150];
    NiFrustum viewFrustum;
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");

struct CullingMethods {
    void* preceding[22];
    void (*Process1)(BSCullingProcess*, NiAVObject*, std::uint32_t);
};

struct BSCullingProcess {
    void SetFrustum(const NiFrustum& view);
    void Process2(NiCamera* camera, NiAVObject* scene, NiVisibleArray* visibleSet);

    CullingMethods* methods;
    std::uint8_t unrecovered008[0x8];
    NiVisibleArray* visibleSet;
    NiCamera* camera;
    std::uint8_t unrecovered020[0x1C];
    NiFrustumPlanes planes;
    NiFrustumPlanes customCullPlanes;
    std::uint8_t unrecovered11C[0x3];
    bool doCustomCullPlanes;
    std::uint8_t unrecovered120[0x300B4];
    bool recurseToGeometry;
};
static_assert(offsetof(BSCullingProcess, visibleSet) == 0x10, "visibleSet offset");
static_assert(offsetof(BSCullingProcess, camera) == 0x18, "camera offset");
static_assert(offsetof(BSCullingProcess, planes) == 0x3C, "planes offset");
static_assert(offsetof(BSCullingProcess, customCullPlanes) == 0xAC, "customCullPlanes offset");
static_assert(offsetof(BSCullingProcess, doCustomCullPlanes) == 0x11F, "doCustomCullPlanes offset");
static_assert(offsetof(BSCullingProcess, recurseToGeometry) == 0x301D4, "recurseToGeometry offset");
