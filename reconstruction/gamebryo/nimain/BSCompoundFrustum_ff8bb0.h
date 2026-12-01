// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// BSCompoundFrustum, PrependUnionGroupStart, ShiftOperators, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// functionOperators, freeOp, type: CRASHLOGGER_PDB(59818@2026.10.24)
// Resize, unrecovered00, unrecovered04, unrecovered30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"

struct BSCompoundFrustumOperator
{
    BSCompoundFrustumOperatorType type;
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
};
static_assert(sizeof(BSTArray<BSCompoundFrustumOperator>) == 0x18, "BSTArray size");

class BSCompoundFrustum
{
public:
    void PrependUnionGroupStart();

    void ShiftOperators(int shift, bool clearVacated)
    {
        if (shift > 0) {
            if (freeOp + shift >= static_cast<int>(functionOperators.size)) {
                int grow = shift > 10 ? shift : 10;
                functionOperators.Resize(static_cast<int>(functionOperators.size) + grow);
            }

            int index = freeOp + shift - 1;
            for (; index >= shift; --index) {
                functionOperators[index].type = functionOperators[index - shift].type;
            }
            if (clearVacated) {
                for (; index > 0; --index) {
                    functionOperators[index].type = BSCompoundFrustumOperatorType::kNone;
                }
            }
            freeOp += shift;
        }
    }

    std::uint8_t unrecovered00[0x18];
    BSTArray<BSCompoundFrustumOperator> functionOperators;
    std::uint8_t unrecovered30[0x8C];
    int freeOp;
};
static_assert(offsetof(BSCompoundFrustum, functionOperators) == 0x18, "BSCompoundFrustum::functionOperators offset");
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
