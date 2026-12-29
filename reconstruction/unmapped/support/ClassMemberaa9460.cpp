// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa9460 ClassMemberaa9460::GetElementSize
// CI hash: 0xaa9460 ?GetElementSize@ClassMemberaa9460@@QEBAHXZ
// Adapted bodies: none
#include "ClassMemberaa9460.h"

// The size in bytes of the type the member's elements have, or -1 when it has none.
int ClassMemberaa9460::GetElementSize() const
{
    if (elementType != 0) {
        const TypePropertiesaa9460* const properties = GetTypeProperties_ab1570(elementType);
        if (properties->size > 0) {
            return properties->size;
        }
        if (properties->type == kStructType) {
            return GetStructClass_ab1030()->GetObjectSize_ab1cb0();
        }
    }
    return -1;
}
