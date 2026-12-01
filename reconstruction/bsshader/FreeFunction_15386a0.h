// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::~NiPointer (sibling ref-count idioms noted below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount, NiPointer::~NiPointer).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (NiRefObject::DecRefCount).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (NiRefObject::DecRefCount).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer).
// SPDX-License-Identifier: CC0-1.0
// FirstListAccumulationJob, CullDescriptor, SubmitCullResultsJob, FlushAlphaGroupQueueJob, BSCullingProcess, DispatchCullAndAccumulate, NiRefObject, NiCamera, NiAVObject, BSCompoundFrustum, BSPortalGraphEntry, accumulator, unk08, camera, geometryListProcess, sceneRoot, lightData, renderTargetIndex, unk61, portalGraphEntry, compoundFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, PortalGraphData, activeCullingProcess, defaultLightData, baseRenderTargetIndex, unk10, unk58, unk131, refCount, unrecovered000, unrecovered018, unrecovered038, unrecovered050, unrecovered05C, unrecovered062, unrecovered30198: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // atomic increment: shared reference count across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic decrement: delete object when last reference drops
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* rhs)
    {
        if (ptr != rhs) {
            T* old = ptr;
            if (rhs) {
                rhs->IncRefCount();
            }
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;
};

class NiCamera : public NiRefObject
{
};

class NiAVObject : public NiRefObject
{
};

struct BSCompoundFrustum;

struct PortalGraphData
{
    unsigned char unrecovered000[0x58];
    unsigned char unk58;
};
static_assert(offsetof(PortalGraphData, unk58) == 0x58, "unk58 offset");

struct BSPortalGraphEntry
{
    unsigned char unrecovered000[0x10];
    PortalGraphData* unk10;
    unsigned char unrecovered018[0x119];
    bool unk131;
};
static_assert(offsetof(BSPortalGraphEntry, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(BSPortalGraphEntry, unk131) == 0x131, "unk131 offset");

struct BSCullingProcess
{
    unsigned char unrecovered000[0x30190];
    BSPortalGraphEntry* portalGraphEntry;
    unsigned char unrecovered30198[0x8];
    BSCompoundFrustum* compoundFrustum;
};
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "portalGraphEntry offset");
static_assert(offsetof(BSCullingProcess, compoundFrustum) == 0x301A0, "compoundFrustum offset");

struct CullDescriptor
{
    CullDescriptor();

    NiPointer<NiRefObject> accumulator;
    NiPointer<NiRefObject> unk08;
    NiPointer<NiCamera> camera;
    unsigned char unrecovered018[0x18];
    BSCullingProcess* geometryListProcess;
    unsigned char unrecovered038[0x8];
    NiPointer<NiAVObject> sceneRoot;
    void* lightData;
    unsigned char unrecovered050[0x8];
    int renderTargetIndex;
    unsigned char unrecovered05C[0x5];
    bool unk61;
    unsigned char unrecovered062[0x6];
};
static_assert(offsetof(CullDescriptor, geometryListProcess) == 0x30, "geometryListProcess offset");
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "sceneRoot offset");
static_assert(offsetof(CullDescriptor, lightData) == 0x48, "lightData offset");
static_assert(offsetof(CullDescriptor, renderTargetIndex) == 0x58, "renderTargetIndex offset");
static_assert(offsetof(CullDescriptor, unk61) == 0x61, "unk61 offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

void SubmitCullResultsJob(CullDescriptor* descriptor);
void FlushAlphaGroupQueueJob(CullDescriptor* descriptor);
void DispatchCullAndAccumulate(CullDescriptor* descriptor, unsigned int flag1, unsigned int flag2);
void FirstListAccumulationJob(CullDescriptor* descriptor);

extern BSCullingProcess** activeCullingProcess;
extern unsigned char defaultLightData;
extern int baseRenderTargetIndex;
