// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenModel, NiRefObject: EXE_RTTI
// BSFaceGenModel::modelMeshData, BSFaceGenModel::unk18, BSFaceGenModel::pad1C: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_totalObjects, ReleaseFaceMesh434fc0, FaceMeshHandle434fc0, FaceMeshData434fc0, data, pad0C, a_rhs, count: GUESS(low)
// Adapted bodies: none known. The release helper has the shape of NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (decrement, then release at zero; MIT), which was not opened; it was written from the pinned image listing.
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // the live object counter is shared between threads
        _InterlockedDecrement(&ms_totalObjects);
    }
    virtual void DeleteThis();  // 01

    static long ms_totalObjects;

    // 08
    long          refCount;
    // 0C
    std::uint32_t pad0C;
};

class FaceMeshData434fc0;

void ReleaseFaceMesh434fc0(FaceMeshData434fc0* a_mesh);

// Owner of the shared mesh data; clearing it releases the old data.
struct FaceMeshHandle434fc0
{
    ~FaceMeshHandle434fc0()
    {
        ReleaseFaceMesh434fc0(data);
    }

    FaceMeshHandle434fc0& operator=(std::nullptr_t)
    {
        FaceMeshData434fc0* old = data;
        if (old) {
            data = nullptr;
            ReleaseFaceMesh434fc0(old);
        }
        return *this;
    }

    // 00
    FaceMeshData434fc0* data;
};

class BSFaceGenModel : public NiRefObject
{
public:
    ~BSFaceGenModel() override;

    // 10
    FaceMeshHandle434fc0 modelMeshData;
    // 18
    std::uint32_t        unk18;
    // 1C
    std::uint32_t        pad1C;
};
static_assert(0x20 == sizeof(BSFaceGenModel), "BSFaceGenModel size");
