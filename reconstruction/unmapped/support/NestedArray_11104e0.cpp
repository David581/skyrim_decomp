// Source exposure: mixed (pinned image listing, community declarations, CrashLogger and sibling symbol names via hkArrayResize.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: Copy extends bshavok/hkArrayResize.h with destruction of surplus entries.
// 0x11104e0 NestedArray::NestedArray
// CI hash: 0x11104e0 ??0NestedArray@@QEAA@AEBV0@@Z
// 0x1110690 NestedArray::Assign
// CI hash: 0x1110690 ?Assign@NestedArray@@QEAAAEAV1@AEBV1@@Z
#include "NestedArray_11104e0.h"

// Copy a collection into an initially empty array.
NestedArray::NestedArray(const NestedArray& a_rhs) :
    entries(nullptr)
{
    header = a_rhs.header;
    Copy(entries, a_rhs.entries);
}

// Replace a collection and keep existing storage where possible.
NestedArray& NestedArray::Assign(const NestedArray& a_rhs)
{
    header = a_rhs.header;
    Copy(entries, a_rhs.entries);
    return *this;
}
