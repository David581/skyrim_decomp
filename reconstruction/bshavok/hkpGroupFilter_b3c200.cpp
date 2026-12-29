// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb3c200 hkpGroupFilter::isCollisionEnabled
// CI hash: 0xb3c200 ?isCollisionEnabled@hkpGroupFilter@@UEBA?AUhkBool@@AEBUFilteredObject@@0@Z
// Adapted bodies: none.
// 0xb3c460 hkpGroupFilter::isCollisionEnabled
// CI hash: 0xb3c460 ?isCollisionEnabled@hkpGroupFilter@@UEBA?AUhkBool@@AEBUFilteredRay@@AEBUFilteredObject@@@Z
#include "hkpGroupFilter_b3c200.h"

// Both functions compare the filter numbers of their arguments.
hkBool hkpGroupFilter::isCollisionEnabled(const FilteredObject& a_first, const FilteredObject& a_second) const
{
    return isCollisionEnabledFilter(a_first.filterInfo, a_second.filterInfo);
}

hkBool hkpGroupFilter::isCollisionEnabled(const FilteredRay& a_ray, const FilteredObject& a_object) const
{
    return isCollisionEnabledFilter(a_ray.filterInfo, a_object.filterInfo);
}
