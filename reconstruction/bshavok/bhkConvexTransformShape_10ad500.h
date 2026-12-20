// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkConvexTransformShape, bhkConvexTransformShape::bhkConvexTransformShape: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock1082510, SerializableBase10ad500, ShapeBase10ad500, SphereRepShapeBase10ad500, ConvexShapeBase10ad500, serializable, materialId, sInstanceCount: GUESS(low)
#pragma once

#include <cstdint>

#include "Unlock1082510.h"

class SerializableBase10ad500 : public Unlock1082510
{
public:
    SerializableBase10ad500() : serializable(nullptr) {}
    ~SerializableBase10ad500() override;

    void* serializable;  // 18
};

class ShapeBase10ad500 : public SerializableBase10ad500
{
public:
    ShapeBase10ad500() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase10ad500() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase10ad500 : public ShapeBase10ad500
{
public:
    SphereRepShapeBase10ad500()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase10ad500() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase10ad500 : public SphereRepShapeBase10ad500
{
public:
    ConvexShapeBase10ad500()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase10ad500() override;

    static std::int32_t sInstanceCount;
};

class bhkConvexTransformShape : public ConvexShapeBase10ad500
{
public:
    bhkConvexTransformShape();  // compared: 0x10ad500
    ~bhkConvexTransformShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkConvexTransformShape) == 0x28, "bhkConvexTransformShape size");
