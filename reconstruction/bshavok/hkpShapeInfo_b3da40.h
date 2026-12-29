// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpShapeInfo: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// Transform_b3da40, columns, shape, unk18, childShapeNames, childTransforms: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkStringPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct Transform_b3da40
{
    float columns[4][4];  // 00
};

// Describes a shape and the shapes that it is made of. Partial view.
class hkpShapeInfo : public hkReferencedObject
{
public:
    ~hkpShapeInfo() override;  // compared: 0xb3da40

    hkRefPtr<hkReferencedObject> shape;            // 10
    std::uint64_t                unk18;            // 18
    hkArray<hkStringPtr>         childShapeNames;  // 20
    hkArray<Transform_b3da40>    childTransforms;  // 30
};
static_assert(offsetof(hkpShapeInfo, childTransforms) == 0x30, "hkpShapeInfo::childTransforms offset");
