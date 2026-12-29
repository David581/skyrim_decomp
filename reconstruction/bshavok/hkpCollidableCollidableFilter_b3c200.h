// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter: EXE_RTTI
// hkBool: from the included header, labelled there
// isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// FilteredObject, FilteredRay, ReferencedPart, Slot00, filterInfo, unk00, unk08, a_first, a_second, a_ray, a_object: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkBool.h"

// The part of an object in the world that a filter looks at.
struct FilteredObject
{
    std::uint8_t  unk00[0x2C];  // 00
    std::uint32_t filterInfo;   // 2C
};

// A ray that is cast through the world.
struct FilteredRay
{
    std::uint8_t  unk00[0x24];  // 00
    std::uint32_t filterInfo;   // 24
};

class ReferencedPart
{
public:
    virtual ~ReferencedPart();  // 00

    std::uint64_t unk08;  // 08
};

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();                                                               // 00
    virtual hkBool isCollisionEnabled(const FilteredObject& a_first, const FilteredObject& a_second) const = 0;  // 01
};

// Decides about the members of two shape collections. Partial view.
class hkpShapeCollectionFilter
{
public:
    virtual void Slot00();  // 00
};

// Decides about a ray and the members of a shape collection. Partial view.
class hkpRayShapeCollectionFilter
{
public:
    virtual void Slot00();  // 00
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();                                                               // 00
    virtual hkBool isCollisionEnabled(const FilteredRay& a_ray, const FilteredObject& a_object) const = 0;  // 01
};
