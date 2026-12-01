// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSCullingProcess, BSParabolicCullingProcess, BSGeometryListCullingProcess, SetupCullingProcess, UpdateLightPlanes, SetBackHemisphereAccumulator, SetFrustum, CullDescriptor, BSShaderAccumulator, NiCamera, NiFrustum, NiFrustumPlanes, NiPlane, NiPoint3, BSPortalGraphEntry, BSCompoundFrustum, BSCPCullingType: CRASHLOGGER_PDB(59818@2026.10.24)
// camera, customCullPlanes, cameraRelatedUpdates, updateAccumulateFlag, ignorePreprocess, doCustomCullPlanes, unk121, portalGraphEntry, cullMode, compoundFrustum, accumulator, unk08, unk20, geometryListProcess, unk38, lightRadius, ringSelect, unk60, unk62: CRASHLOGGER_PDB(59818@2026.10.24)
// unk5D, unk5E, unk5F, unrecovered000, unrecovered020, unrecovered040, unrecovered058, unrecovered061, unrecovered120, unrecovered122, unrecovered3019C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../generated/crashlogger_pdb/types/NiFrustum.h"
#include "../../generated/crashlogger_pdb/types/BSCPCullingType.h"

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

struct NiCamera;
struct BSPortalGraphEntry;
struct BSCompoundFrustum;
struct BSGeometryListCullingProcess;
struct BSCullingProcess;

struct BSShaderAccumulator {
    std::uint8_t unrecovered000[0x10];
    NiCamera* camera;
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");

struct CullDescriptor {
    BSShaderAccumulator* accumulator;
    BSShaderAccumulator* unk08;
    NiCamera* camera;
    BSCompoundFrustum* compoundFrustum;
    NiFrustum* unk20;
    BSPortalGraphEntry* portalGraphEntry;
    BSGeometryListCullingProcess* geometryListProcess;
    NiFrustumPlanes* unk38;
    std::uint8_t unrecovered040[0x10];
    int cullMode;
    float lightRadius;
    std::uint8_t unrecovered058[0x4];
    bool ringSelect;
    std::uint8_t unk5D;
    bool unk5E;
    bool unk5F;
    bool unk60;
    std::uint8_t unrecovered061;
    bool unk62;
};
static_assert(offsetof(CullDescriptor, geometryListProcess) == 0x30, "geometryListProcess offset");
static_assert(offsetof(CullDescriptor, cullMode) == 0x50, "cullMode offset");
static_assert(offsetof(CullDescriptor, ringSelect) == 0x5C, "ringSelect offset");
static_assert(offsetof(CullDescriptor, unk62) == 0x62, "unk62 offset");

struct BSCullingProcess {
    void SetFrustum(const NiFrustum& view);
    static BSCullingProcess* SetupCullingProcess(int passType, CullDescriptor* descriptor, BSCullingProcess* process);

    std::uint8_t unrecovered000[0x18];
    NiCamera* camera;
    std::uint8_t unrecovered020[0x8C];
    NiFrustumPlanes customCullPlanes;
    bool cameraRelatedUpdates;
    bool updateAccumulateFlag;
    bool ignorePreprocess;
    bool doCustomCullPlanes;
    std::uint8_t unrecovered120;
    std::uint8_t unk121;
    std::uint8_t unrecovered122[0x3006E];
    BSPortalGraphEntry* portalGraphEntry;
    BSCPCullingType cullMode;
    std::uint32_t unrecovered3019C;
    BSCompoundFrustum* compoundFrustum;
};
static_assert(offsetof(BSCullingProcess, camera) == 0x18, "camera offset");
static_assert(offsetof(BSCullingProcess, customCullPlanes) == 0xAC, "customCullPlanes offset");
static_assert(offsetof(BSCullingProcess, unk121) == 0x121, "unk121 offset");
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "portalGraphEntry offset");
static_assert(offsetof(BSCullingProcess, cullMode) == 0x30198, "cullMode offset");
static_assert(offsetof(BSCullingProcess, compoundFrustum) == 0x301A0, "compoundFrustum offset");

struct BSGeometryListCullingProcess : BSCullingProcess {};

struct BSParabolicCullingProcess : BSCullingProcess {
    void UpdateLightPlanes(NiCamera* lightCamera, float lightRadius, bool flag);
    void SetBackHemisphereAccumulator(BSShaderAccumulator* accumulator);
};
