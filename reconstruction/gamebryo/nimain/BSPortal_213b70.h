// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer matches sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortal, BSPortalSharedNode, portalSharedNode, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseRef, totalObjectCount, ptr, unrecovered0C, unrecovered10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRefObject
{
    virtual ~NiRefObject()
    {
        // Shared across threads as reference-counted objects are destroyed.
        _InterlockedDecrement(&totalObjectCount);
    }
    virtual void DeleteThis();

    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    static long totalObjectCount;
    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

struct BSPortalSharedNode : NiRefObject
{
};

template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    T* ptr;
};

struct BSPortal : NiRefObject
{
    BSPortal();
    ~BSPortal() override = default;

    std::uint8_t unrecovered10[0x118];              // 10
    NiPointer<BSPortalSharedNode> portalSharedNode; // 128
};
static_assert(offsetof(BSPortal, portalSharedNode) == 0x128, "BSPortal::portalSharedNode offset");
static_assert(sizeof(BSPortal) == 0x130, "BSPortal size");
