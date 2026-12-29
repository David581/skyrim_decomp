// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its RTTI).
// Code origin: adapted from the Fallout 4 decompilation; offsets checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x452d60 FindFirstGreaterEqualSorted<ObjectListItem, ArrayQuickSortFunctor<ObjectListItem>>
// CI hash: 0x452d60 ??$FindFirstGreaterEqualSorted@VObjectListItem@@U?$ArrayQuickSortFunctor@VObjectListItem@@@@@@YAIAEBV?$ItemArray452e90@VObjectListItem@@@@AEBVObjectListItem@@AEBU?$ArrayQuickSortFunctor@VObjectListItem@@@@AEA_N@Z
// Adapted bodies: named in the header
#include "FreeFunction_452d60.h"

// The search in the list of package objects; the body is in the template.
template std::uint32_t FindFirstGreaterEqualSorted<ObjectListItem, ArrayQuickSortFunctor<ObjectListItem>>(
    const ItemArray452e90<ObjectListItem>&, const ObjectListItem&, const ArrayQuickSortFunctor<ObjectListItem>&, bool&);
