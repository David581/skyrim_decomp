// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// BSCompoundFrustum, Append, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, functionOperators, freePlane, freeOp, prethreaded, type: CRASHLOGGER_PDB(59818@2026.10.24)
// planeIndex, Resize, unrecovered04, unrecovered30, unrecoveredC0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiFrustumPlanes_fe8200.h"
#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"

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
    void Resize(int newSize);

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
    void Append(const BSCompoundFrustum* other);

    BSTArray<NiFrustumPlanes> planes;
    BSTArray<BSCompoundFrustumOperator> functionOperators;
    std::uint8_t unrecovered30[0x88];
    int freePlane;
    int freeOp;
    std::uint8_t unrecoveredC0[0x05];
    bool prethreaded;
};
static_assert(offsetof(BSCompoundFrustum, planes) == 0x00, "BSCompoundFrustum::planes offset");
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum::functionOperators offset");
static_assert(offsetof(BSCompoundFrustum, freePlane) == 0xB8, "BSCompoundFrustum::freePlane offset");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
static_assert(offsetof(BSCompoundFrustum, prethreaded) == 0xC5, "BSCompoundFrustum::prethreaded offset");
