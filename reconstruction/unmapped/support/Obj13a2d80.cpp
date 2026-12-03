// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a2d80 Obj13a2d80::`scalar deleting destructor'
// CI hash: 0x13a2d80 ??_GObj13a2d80@@UEAAPEAXI@Z
#include "Obj13a2d80.h"

// Defined here so the vftable and the scalar deleting destructor are emitted in this unit.
Obj13a2d80::Obj13a2d80() :
    holder()
{
}

// Only the members' and the base's destructors run.
Obj13a2d80::~Obj13a2d80()
{
}
