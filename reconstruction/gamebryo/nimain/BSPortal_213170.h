// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: reconstructed from local observations with adapted sibling helpers below.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::~NiPointer, NiPointer::operator= (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortal, BSOcclusionPlane, BSOcclusionShape, BSMultiBoundRoom, BSPortalSharedNode, BGSPrimitive, NiPoint2, NiPoint3, NiMatrix3, AutoMemContext, Create, visibilityState, updateFacesOrVertices, entranceRoom, exitRoom, portalSharedNode, bounds, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPoint3Constants, ZERO, NiMatrix3Constants, IDENTITY, g_memoryContext_tls_0x768, savedContext, ReleaseRef, ptr, unrecovered00, unrecovered0C, unrecovered10, unrecovered48: GUESS(low)
#pragma once

#include "PortalHeapObject.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiPoint3_fe54f0.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : savedContext(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = savedContext;
    }

    std::uint32_t savedContext;
};

struct NiPoint2
{
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}
    float x;
    float y;
};

struct NiMatrix3
{
    float entry[3][3];
};

namespace NiPoint3Constants
{
    extern const NiPoint3 ZERO;
}

namespace NiMatrix3Constants
{
    extern const NiMatrix3 IDENTITY;
}

struct BGSPrimitive
{
    std::uint8_t unrecovered00[0x0C];
    NiPoint3 bounds;
};
static_assert(offsetof(BGSPrimitive, bounds) == 0x0C, "BGSPrimitive::bounds offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void ReleaseRef()
    {
        // volatile: reference count is updated concurrently across threads
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(
            // volatile: required by _InterlockedDecrement signature on shared reference count
            reinterpret_cast<volatile long*>(&_refCount)));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: reference count is updated concurrently across threads through interlocked operations
    volatile std::uint32_t _refCount;
    std::uint32_t unrecovered0C;
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};

class BSOcclusionShape : public NiObject
{
public:
    std::uint8_t unrecovered10[0x30];
    std::uint32_t visibilityState;
    bool updateFacesOrVertices;
};
static_assert(offsetof(BSOcclusionShape, visibilityState) == 0x40, "BSOcclusionShape::visibilityState offset");
static_assert(offsetof(BSOcclusionShape, updateFacesOrVertices) == 0x44, "BSOcclusionShape::updateFacesOrVertices offset");
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    BSOcclusionPlane(const NiPoint3& a_center, const NiPoint2& a_size, const NiMatrix3& a_rotation);
    ~BSOcclusionPlane() override;

    std::uint8_t unrecovered48[0xD0];
};
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");

class BSMultiBoundRoom;

class BSPortalSharedNode : public NiRefObject
{
};

template <class T>
struct NiPointer
{
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    NiPointer& operator=(T* a_other)
    {
        if (ptr != a_other) {
            T* old = ptr;
            ptr = a_other;
            if (old != nullptr) {
                old->ReleaseRef();
            }
        }
        return *this;
    }

    T* ptr;
};

class BSPortal : public BSOcclusionPlane
{
public:
    static void* operator new(std::size_t a_bytes)
    {
        return PortalHeapObject::operator new(a_bytes);
    }

    BSPortal(float a_width, float a_height)
        : BSOcclusionPlane(NiPoint3Constants::ZERO, NiPoint2(a_width, a_height), NiMatrix3Constants::IDENTITY),
          portalSharedNode()
    {
        updateFacesOrVertices = true;
        visibilityState = 0;
        exitRoom = nullptr;
        entranceRoom = nullptr;
        portalSharedNode = nullptr;
    }

    static BSPortal* Create(const BGSPrimitive* a_primitive);

    BSMultiBoundRoom* entranceRoom;
    BSMultiBoundRoom* exitRoom;
    NiPointer<BSPortalSharedNode> portalSharedNode;
};
static_assert(offsetof(BSPortal, entranceRoom) == 0x118, "BSPortal::entranceRoom offset");
static_assert(offsetof(BSPortal, exitRoom) == 0x120, "BSPortal::exitRoom offset");
static_assert(offsetof(BSPortal, portalSharedNode) == 0x128, "BSPortal::portalSharedNode offset");
static_assert(sizeof(BSPortal) == 0x130, "BSPortal size");
