// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkCylinderShape, bhkCylinderShape::bhkCylinderShape: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock1082510, SerializableBase10b04e0, ShapeBase10b04e0, SphereRepShapeBase10b04e0, ConvexShapeBase10b04e0, serializable, materialId, sInstanceCount: GUESS(low)
#pragma once

#include <cstdint>

#include "Unlock1082510.h"

class SerializableBase10b04e0 : public Unlock1082510
{
public:
    SerializableBase10b04e0() : serializable(nullptr) {}
    ~SerializableBase10b04e0() override;

    void* serializable;  // 18
};

class ShapeBase10b04e0 : public SerializableBase10b04e0
{
public:
    ShapeBase10b04e0() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase10b04e0() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase10b04e0 : public ShapeBase10b04e0
{
public:
    SphereRepShapeBase10b04e0()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase10b04e0() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase10b04e0 : public SphereRepShapeBase10b04e0
{
public:
    ConvexShapeBase10b04e0()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase10b04e0() override;

    static std::int32_t sInstanceCount;
};

class bhkCylinderShape : public ConvexShapeBase10b04e0
{
public:
    bhkCylinderShape();  // compared: 0x10b04e0
    ~bhkCylinderShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkCylinderShape) == 0x28, "bhkCylinderShape size");
