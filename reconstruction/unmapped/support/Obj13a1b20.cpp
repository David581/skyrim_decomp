// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a1b20 Obj13a1b20::`scalar deleting destructor'
// CI hash: 0x13a1b20 ??_GObj13a1b20@@UEAAPEAXI@Z
#include "Obj13a1b20.h"

// Defined here so the vftable and the scalar deleting destructor are emitted in this unit.
Obj13a1b20::Obj13a1b20() :
    holder()
{
}

// Only the members' and the base's destructors run.
Obj13a1b20::~Obj13a1b20()
{
}
