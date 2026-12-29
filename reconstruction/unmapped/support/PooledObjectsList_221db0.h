// Source exposure: mixed (the pinned image listing; the declarations of the included headers and the sources they name).
// Code origin: written from the pinned image listing; the destructor of the pooled objects is that of the merged unmapped/support/PooledObjects_222a20.cpp, the list steps are those of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PooledObjects_222a20::~PooledObjects_222a20, from unmapped/support/PooledObjects_222a20.cpp (CC0-1.0)
// PooledObjectsList_221db0, PooledObjectsList_221db0::~PooledObjectsList_221db0, objects: GUESS(low) STANDIN; the owner of the list is not identified
// PooledObjects_222a20, first, second, source, key, BSSimpleList, IsEmpty, RemoveHead, m_item: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "unmapped/support/PooledObjects_222a20.h"

// noinline: the image calls this instantiation out of line, at 0x222900
extern template BSSimpleList<PooledObjects_222a20*>::~BSSimpleList();

// Forgets the key together with the source, then gives the objects of both arrays back. The arrays keep their size
// meanwhile. The deleting form at 0x222a20 is compared in PooledObjects_222a20.cpp, which has this body too.
inline PooledObjects_222a20::~PooledObjects_222a20()
{
    delete source;
    source = nullptr;
    key = nullptr;
    for (std::uint32_t i = 0; i < first.base.size; ++i) {
        first[i].Reset();
    }
    for (std::uint32_t i = 0; i < second.base.size; ++i) {
        second[i].Reset();
    }
}

// A list that owns the pooled objects in it.
class PooledObjectsList_221db0
{
public:
    ~PooledObjectsList_221db0();  // compared: 0x221db0

    BSSimpleList<PooledObjects_222a20*> objects;  // 00
};
static_assert(sizeof(PooledObjectsList_221db0) == 0x10, "PooledObjectsList_221db0 size");
