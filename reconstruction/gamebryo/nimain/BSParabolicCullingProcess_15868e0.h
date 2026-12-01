// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSParabolicCullingProcess, BSCullingProcess, NiPlane, NiPoint3, NiCamera, BSShaderAccumulator, unk301F8, backHemisphereAccumulator, equatorialPlane, lightPosition, lightRadius, lightCamera, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// AccumulatorReference, defaultPosition, pointer: GUESS(low) STANDIN
#pragma once

#include "BSCullingProcess_fed6e0.h"
#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

extern const NiPoint3 defaultPosition;

struct NiPlane {
    NiPlane();
    NiPoint3 normal;
    float constant;
};

struct NiCamera;
struct BSShaderAccumulator;

struct AccumulatorReference {
    AccumulatorReference() : pointer(nullptr) {}
    ~AccumulatorReference();
    BSShaderAccumulator* pointer;
};

struct BSParabolicCullingProcess : BSCullingProcess {
    BSParabolicCullingProcess();
    ~BSParabolicCullingProcess() override;
    float unk301F8;
    AccumulatorReference backHemisphereAccumulator;
    NiPlane equatorialPlane;
    NiPoint3 lightPosition;
    float lightRadius;
    NiCamera* lightCamera;
};
static_assert(offsetof(BSParabolicCullingProcess, unk301F8) == 0x301F8, "unk301F8 offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");
