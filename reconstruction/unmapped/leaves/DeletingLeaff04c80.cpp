// Source exposure: binary-analysis (the shape of the compared function in the pinned image).
// Code origin: original stand-in; no external declaration or body reused
// SPDX-License-Identifier: CC0-1.0
// 0xf04c80 DeletingLeaff04c80::~DeletingLeaff04c80
// CI hash: 0xf04c80 ??_GDeletingLeaff04c80@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaff04c80.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaff04c80::DeletingLeaff04c80()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeaff04c80::~DeletingLeaff04c80()
{
}
