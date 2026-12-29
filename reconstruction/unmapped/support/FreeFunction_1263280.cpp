// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1263280 CopyConstruct1263280
// CI hash: 0x1263280 ?CopyConstruct1263280@@YAPEAV?$HookedFixedVector@_K$08@@PEAXAEBV1@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_1263280.h"

// Constructs a copy of the list in the storage given.
HookedValues* CopyConstruct1263280(void* a_storage, const HookedValues& a_source)
{
    return ::new (a_storage) HookedValues(a_source);
}
