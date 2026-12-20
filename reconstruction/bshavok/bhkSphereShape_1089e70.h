// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkSphereShape, bhkSphereShape::bhkSphereShape: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock1082510, SerializableBase1089e70, ShapeBase1089e70, SphereRepShapeBase1089e70, ConvexShapeBase1089e70, serializable, materialId, sInstanceCount: GUESS(low)
#pragma once

#include <cstdint>

#include "Unlock1082510.h"

class SerializableBase1089e70 : public Unlock1082510
{
public:
    SerializableBase1089e70() : serializable(nullptr) {}
    ~SerializableBase1089e70() override;

    void* serializable;  // 18
};

class ShapeBase1089e70 : public SerializableBase1089e70
{
public:
    ShapeBase1089e70() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase1089e70() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase1089e70 : public ShapeBase1089e70
{
public:
    SphereRepShapeBase1089e70()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase1089e70() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase1089e70 : public SphereRepShapeBase1089e70
{
public:
    ConvexShapeBase1089e70()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase1089e70() override;

    static std::int32_t sInstanceCount;
};

class bhkSphereShape : public ConvexShapeBase1089e70
{
public:
    bhkSphereShape();  // compared: 0x1089e70
    ~bhkSphereShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");
