// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x130dac0 Obj130dac0::`scalar deleting destructor'
// CI hash: 0x130dac0 ??_GObj130dac0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj130dac0.h"

// The constructor emits the vtable, and with it the deleting destructor.
Obj130dac0::Obj130dac0() :
    unk08(0)
{
}
