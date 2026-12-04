// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130d7c0 Obj130d7c0::`scalar deleting destructor'
// CI hash: 0x130d7c0 ??_GObj130d7c0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj130d7c0.h"

// The constructor emits the vtable, and with it the deleting destructor.
Obj130d7c0::Obj130d7c0() :
    unk08(0)
{
}
