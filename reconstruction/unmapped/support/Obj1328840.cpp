// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1328320 Obj1328840::~Obj1328840
// 0x1328840 Obj1328840::`scalar deleting destructor'
// CI hash: 0x1328840 ??_GObj1328840@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1328840.h"

// Defined here so the vftable and the scalar deleting destructor are emitted in this unit.
Obj1328840::Obj1328840() :
    holder()
{
}

// Only the members' and the base's destructors run.
Obj1328840::~Obj1328840()
{
}
