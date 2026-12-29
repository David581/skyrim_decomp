// Source exposure: mixed (the pinned image listing; the declarations of the included headers and the sources they name).
// Code origin: written from the pinned image listing; the destructor of the pooled objects is that of the merged unmapped/support/PooledObjects_222a20.cpp, the list steps are those of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x221db0 PooledObjectsList_221db0::~PooledObjectsList_221db0
// CI hash: 0x221db0 ??1PooledObjectsList_221db0@@QEAA@XZ
// Adapted bodies: PooledObjects_222a20::~PooledObjects_222a20, from unmapped/support/PooledObjects_222a20.cpp (CC0-1.0)
#include "PooledObjectsList_221db0.h"

// Deletes the objects from the front of the list until it is empty.
PooledObjectsList_221db0::~PooledObjectsList_221db0()
{
    while (!objects.IsEmpty()) {
        delete objects.m_item;
        objects.RemoveHead();
    }
}
