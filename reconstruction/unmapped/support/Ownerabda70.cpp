// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xabda70 Ownerabda70::~Ownerabda70
// CI hash: 0xabda70 ??1Ownerabda70@@QEAA@XZ
// Adapted bodies: none
#include "Ownerabda70.h"

// Clears the map when the object has to, then the members give their storage back.
Ownerabda70::~Ownerabda70()
{
    if (clearsMap) {
        map.Clear_ab27e0();
    }
}
