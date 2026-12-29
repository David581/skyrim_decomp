// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 sibling f4_decomp).
// Code origin: original reconstruction from the pinned image listing.
// 0x1237db0 Function1237db0
// CI hash: 0x1237db0 ?Function1237db0@@YAPEAUNavmeshInfoTrianglePoint1237db0@@PEAU1@PEBUNavmeshTrianglePoint1237db0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1237db0.h"

// Builds the info-based place from the navmesh-based one in the given storage.
NavmeshInfoTrianglePoint1237db0* Function1237db0(NavmeshInfoTrianglePoint1237db0* dest, const NavmeshTrianglePoint1237db0* source)
{
    return new (dest) NavmeshInfoTrianglePoint1237db0(*source);
}
