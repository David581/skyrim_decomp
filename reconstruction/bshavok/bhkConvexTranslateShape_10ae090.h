// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkConvexTranslateShape, bhkConvexTranslateShape::bhkConvexTranslateShape: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock1082510, SerializableBase10ae090, ShapeBase10ae090, SphereRepShapeBase10ae090, ConvexShapeBase10ae090, serializable, materialId, sInstanceCount: GUESS(low)
#pragma once

#include <cstdint>

#include "Unlock1082510.h"

class SerializableBase10ae090 : public Unlock1082510
{
public:
    SerializableBase10ae090() : serializable(nullptr) {}
    ~SerializableBase10ae090() override;

    void* serializable;  // 18
};

class ShapeBase10ae090 : public SerializableBase10ae090
{
public:
    ShapeBase10ae090() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase10ae090() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase10ae090 : public ShapeBase10ae090
{
public:
    SphereRepShapeBase10ae090()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase10ae090() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase10ae090 : public SphereRepShapeBase10ae090
{
public:
    ConvexShapeBase10ae090()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase10ae090() override;

    static std::int32_t sInstanceCount;
};

class bhkConvexTranslateShape : public ConvexShapeBase10ae090
{
public:
    bhkConvexTranslateShape();  // compared: 0x10ae090
    ~bhkConvexTranslateShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkConvexTranslateShape) == 0x28, "bhkConvexTranslateShape size");
