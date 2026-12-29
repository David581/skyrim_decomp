// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xba6370 hkpGroupCollisionFilter::isCollisionEnabled
// CI hash: 0xba6370 ?isCollisionEnabled@hkpGroupCollisionFilter@@UEBA?AUhkBool@@AEBUFilteredObject@@0@Z
// Adapted bodies: none.
// 0xba64e0 hkpGroupCollisionFilter::isCollisionEnabled
// CI hash: 0xba64e0 ?isCollisionEnabled@hkpGroupCollisionFilter@@UEBA?AUhkBool@@AEBUFilteredRay@@AEBUFilteredObject@@@Z
#include "hkpGroupCollisionFilter_ba6370.h"

// Both functions compare the filter numbers of their arguments.
hkBool hkpGroupCollisionFilter::isCollisionEnabled(const FilteredObject& a_first, const FilteredObject& a_second) const
{
    return isCollisionEnabledFilter(a_first.filterInfo, a_second.filterInfo);
}

hkBool hkpGroupCollisionFilter::isCollisionEnabled(const FilteredRay& a_ray, const FilteredObject& a_object) const
{
    return isCollisionEnabledFilter(a_ray.filterInfo, a_object.filterInfo);
}
