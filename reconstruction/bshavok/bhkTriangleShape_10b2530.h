// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// bhkTriangleShape, bhkTriangleShape::bhkTriangleShape: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRefObjectBase, bhkSerializableBase, bhkShapeBase, bhkSphereRepShapeBase, bhkConvexShapeBase, sInstanceCount, pad08, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkRefObjectBase
{
public:
    bhkRefObjectBase();
    virtual ~bhkRefObjectBase();

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(bhkRefObjectBase) == 0x18, "bhkRefObjectBase size");

class bhkSerializableBase : public bhkRefObjectBase
{
public:
    bhkSerializableBase() :
        unk18(nullptr)
    {
    }

    void* unk18;  // 18
};
static_assert(offsetof(bhkSerializableBase, unk18) == 0x18, "bhkSerializableBase::unk18 offset");
static_assert(sizeof(bhkSerializableBase) == 0x20, "bhkSerializableBase size");

class bhkShapeBase : public bhkSerializableBase
{
public:
    bhkShapeBase() :
        unk20(0)
    {
        ++sInstanceCount;
    }

    ~bhkShapeBase() override;

    static std::int32_t sInstanceCount;

    std::uint32_t unk20;  // 20
};
static_assert(offsetof(bhkShapeBase, unk20) == 0x20, "bhkShapeBase::unk20 offset");

class bhkSphereRepShapeBase : public bhkShapeBase
{
public:
    bhkSphereRepShapeBase()
    {
        ++sInstanceCount;
    }

    ~bhkSphereRepShapeBase() override;

    static std::int32_t sInstanceCount;
};

class bhkConvexShapeBase : public bhkSphereRepShapeBase
{
public:
    bhkConvexShapeBase()
    {
        ++sInstanceCount;
    }

    ~bhkConvexShapeBase() override;

    static std::int32_t sInstanceCount;
};

class bhkTriangleShape : public bhkConvexShapeBase
{
public:
    bhkTriangleShape();  // compared: 0x10b2530
    ~bhkTriangleShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkTriangleShape) == 0x28, "bhkTriangleShape size");
