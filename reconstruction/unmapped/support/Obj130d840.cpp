// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x130d840 Obj130d840::`scalar deleting destructor'
// CI hash: 0x130d840 ??_GObj130d840@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj130d840.h"

// The constructor emits the vtable, and with it the deleting destructor.
Obj130d840::Obj130d840() :
    unk08(0)
{
}
