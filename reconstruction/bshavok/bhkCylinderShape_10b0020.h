// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCylinderShape_10b0020: STANDIN EXE_RTTI; bhkCylinderShape with this function
// hkpCylinderShape_10b0020: STANDIN EXE_RTTI; hkpCylinderShape, which has no merged declaration
// removeReference: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateShape, kShapeMemoryContext, kConvexRadius, shape, unk2C, vertexA, vertexB, unk50, unk60, cylinderRadius, a_vertexA, a_vertexB, a_cylinderRadius, a_convexRadius, a_size, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "bhkConvexShape_1083c10.h"
#include "hkReferencedObjectInlineView.h"
#include "hkpBoxShape_b37030.h"

// The Havok shape itself. Havok objects come from the heap of the calling thread's memory router and record
// their own size, so that the deallocation can give it back.
class hkpCylinderShape_10b0020 : public hkpConvexShape
{
public:
    hkpCylinderShape_10b0020(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_cylinderRadius, float a_convexRadius);  // callee at 0xb42980
    ~hkpCylinderShape_10b0020() override;

    static void* operator new(std::size_t a_size)
    {
        auto* shape = static_cast<hkpCylinderShape_10b0020*>(hkReferencedObjectInlineView::AllocateBlock(a_size));
        shape->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return shape;
    }
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x10b0540

    void removeReference();  // callee at 0xaa2770

    float         cylinderRadius;  // 28
    std::uint32_t unk2C;           // 2C
    hkVector4     vertexA;         // 30
    hkVector4     vertexB;         // 40
    hkVector4     unk50;           // 50
    hkVector4     unk60;           // 60
};
static_assert(sizeof(hkpCylinderShape_10b0020) == 0x70, "hkpCylinderShape_10b0020 size");

class bhkCylinderShape_10b0020 : public bhkConvexShape
{
public:
    // The context shapes are made in, and the margin every cylinder gets.
    static constexpr std::uint32_t kShapeMemoryContext = 0x35;
    static constexpr float         kConvexRadius = 0.05f;

    void CreateShape(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_cylinderRadius);  // compared: 0x10b0020
};
