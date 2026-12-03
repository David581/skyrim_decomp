// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135e820 Obj135e820::`scalar deleting destructor'
// CI hash: 0x135e820 ??_GObj135e820@@UEAAPEAXI@Z
#include "Obj135e820.h"

// Defined here so the vftable and the scalar deleting destructor are emitted in this unit.
Obj135e820::Obj135e820() :
    holder()
{
}

// Only the members' and the base's destructors run.
Obj135e820::~Obj135e820()
{
}
