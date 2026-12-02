// Source exposure: mixed (local pinned-image analysis and published declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCompoundFrustum, CopyForPortal, RemoveEmptyGroups, BSPortal, BSOcclusionPlane, InsidePlanes, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, NiFrustumPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, functionOperators, freePlane, freeOp, type, edgeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// planeIndex, Resize, unrecovered00, unrecovered04, unrecovered30: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"
#include "NiFrustumPlanes_fe8200.h"
#include <cstddef>
#include <cstdint>

struct BSCompoundFrustumOperator
{
    union
    {
        BSCompoundFrustumOperatorType type;
        std::uint32_t planeIndex;
    };
    std::uint8_t unrecovered04[0x08];
};
static_assert(sizeof(BSCompoundFrustumOperator) == 0x0C, "BSCompoundFrustumOperator size");

struct BSTArrayHeapAllocator
{
    void* data;
    std::uint32_t capacity;
};

struct BSTArrayBase
{
    std::uint32_t size;
};

template <typename T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    void Resize(int a_newSize);

    T& operator[](std::uint32_t a_index)
    {
        return static_cast<T*>(data)[a_index];
    }

    const T& operator[](std::uint32_t a_index) const
    {
        return static_cast<const T*>(data)[a_index];
    }
};
static_assert(sizeof(BSTArray<NiFrustumPlanes>) == 0x18, "BSTArray size");

struct BSOcclusionPlane
{
    bool InsidePlanes(const NiFrustumPlanes& a_planes);

    std::uint8_t unrecovered00[0xF0];
    std::uint8_t edgeFlags[4];
};
static_assert(offsetof(BSOcclusionPlane, edgeFlags) == 0xF0, "BSOcclusionPlane::edgeFlags offset");

struct BSPortal : BSOcclusionPlane
{
};

class BSCompoundFrustum
{
public:
    void CopyForPortal(const BSCompoundFrustum* a_source, BSPortal* a_portal);
    void RemoveEmptyGroups();

    BSTArray<NiFrustumPlanes> planes;
    BSTArray<BSCompoundFrustumOperator> functionOperators;
    std::uint8_t unrecovered30[0x88];
    int freePlane;
    int freeOp;
};
static_assert(offsetof(BSCompoundFrustum, planes) == 0x00, "BSCompoundFrustum::planes offset");
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum::functionOperators offset");
static_assert(offsetof(BSCompoundFrustum, freePlane) == 0xB8, "BSCompoundFrustum::freePlane offset");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
