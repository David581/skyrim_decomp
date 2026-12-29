// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpGroupCollisionFilter: EXE_RTTI
// the bases and the arguments: from the included header, labelled there
// isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// isCollisionEnabledFilter, a_infoA, a_infoB: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkpCollidableCollidableFilter_b3c200.h"

// Decides by the filter numbers of two objects whether they can touch. Partial view.
class hkpGroupCollisionFilter :
    public ReferencedPart,                 // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    hkBool isCollisionEnabled(const FilteredObject& a_first, const FilteredObject& a_second) const override;  // compared: 0xba6370
    hkBool isCollisionEnabled(const FilteredRay& a_ray, const FilteredObject& a_object) const override;       // compared: 0xba64e0

    hkBool isCollisionEnabledFilter(std::uint32_t a_infoA, std::uint32_t a_infoB) const;  // callee at 0xba60c0
};
