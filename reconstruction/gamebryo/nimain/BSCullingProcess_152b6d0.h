// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSCullingProcess, CullDescriptor, NiCamera, NiAVObject, BSGeometryListCullingProcess, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// accumulator, unk08, camera, unk18, unk20, unk28, geometryListProcess, unk38, sceneRoot, lightData, unk50, renderTargetIndex, ringSelect, unk5D, unk5E, unk5F, unk60, unk61, unk62: CRASHLOGGER_PDB(59818@2026.10.24)
// ptr: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct NiCamera;
struct NiAVObject;
struct BSGeometryListCullingProcess;

template <class T>
struct NiPointer {
    // Default-initializes the intrusive pointer to null.
    NiPointer() : ptr(nullptr) {}

    T* ptr;
};

class BSCullingProcess {
};

struct CullDescriptor {
    CullDescriptor();

    NiPointer<void> accumulator;
    NiPointer<void> unk08;
    NiPointer<NiCamera> camera;
    void* unk18;
    void* unk20;
    void* unk28;
    BSGeometryListCullingProcess* geometryListProcess;
    void* unk38;
    NiPointer<NiAVObject> sceneRoot;
    void* lightData;
    void* unk50;
    int renderTargetIndex;
    unsigned char ringSelect;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F;
    unsigned char unk60;
    bool unk61;
    unsigned char unk62;
};
static_assert(offsetof(CullDescriptor, renderTargetIndex) == 0x58, "renderTargetIndex offset");
static_assert(offsetof(CullDescriptor, ringSelect) == 0x5C, "ringSelect offset");
static_assert(offsetof(CullDescriptor, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(CullDescriptor, unk62) == 0x62, "unk62 offset");
