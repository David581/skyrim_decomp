// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// BSCompoundFrustum, CopyTo, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, functionOperators, viewFrustum, viewPosition, freePlane, freeOp, firstOp, prethreaded, type, onPass, onFail: CRASHLOGGER_PDB(59818@2026.10.24)
// Resize, unrecoveredAC, unrecoveredC4: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiFrustumPlanes_fe8200.h"
#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"

struct BSCompoundFrustumOperator
{
    BSCompoundFrustumOperatorType type;
    std::uint32_t onPass;
    std::uint32_t onFail;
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
    void Resize(std::uint32_t newSize);

    T& operator[](std::uint32_t index)
    {
        return static_cast<T*>(data)[index];
    }

    const T& operator[](std::uint32_t index) const
    {
        return static_cast<const T*>(data)[index];
    }
};
static_assert(sizeof(BSTArray<NiFrustumPlanes>) == 0x18, "BSTArray size");

class BSCompoundFrustum
{
public:
    void CopyTo(BSCompoundFrustum* dest) const;

    BSTArray<NiFrustumPlanes> planes;
    BSTArray<BSCompoundFrustumOperator> functionOperators;
    NiFrustumPlanes viewFrustum;
    NiPoint3 viewPosition;
    std::uint8_t unrecoveredAC[0x0C];
    std::uint32_t freePlane;
    std::uint32_t freeOp;
    std::uint32_t firstOp;
    std::uint8_t unrecoveredC4;
    bool prethreaded;
};
static_assert(offsetof(BSCompoundFrustum, planes) == 0x00, "BSCompoundFrustum::planes offset");
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum::functionOperators offset");
static_assert(offsetof(BSCompoundFrustum, viewFrustum) == 0x30, "BSCompoundFrustum::viewFrustum offset");
static_assert(offsetof(BSCompoundFrustum, viewPosition) == 0xA0, "BSCompoundFrustum::viewPosition offset");
static_assert(offsetof(BSCompoundFrustum, freePlane) == 0xB8, "BSCompoundFrustum::freePlane offset");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
static_assert(offsetof(BSCompoundFrustum, firstOp) == 0xC0, "BSCompoundFrustum::firstOp offset");
static_assert(offsetof(BSCompoundFrustum, prethreaded) == 0xC5, "BSCompoundFrustum::prethreaded offset");
