// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: names from the inventory and the pinned image listing; the destructor body is written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0x8ff9f0 DeletingLeaf8ff9f0::~DeletingLeaf8ff9f0
// CI hash: 0x8ff9f0 ??_GDeletingLeaf8ff9f0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaf8ff9f0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaf8ff9f0::DeletingLeaf8ff9f0()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeaf8ff9f0::~DeletingLeaf8ff9f0()
{
}
