// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bee00 Obj13bee00::`scalar deleting destructor'
// CI hash: 0x13bee00 ??_GObj13bee00@@UEAAPEAXI@Z
#include "Obj13bee00.h"

// Defined here so the vftable and the scalar deleting destructor are emitted in this unit.
Obj13bee00::Obj13bee00() :
    holder()
{
}

// Only the members' and the base's destructors run.
Obj13bee00::~Obj13bee00()
{
}
