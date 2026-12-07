// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: names from the inventory and the pinned image listing; the destructor body is written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0x98d900 DeletingLeaf98d900::~DeletingLeaf98d900
// CI hash: 0x98d900 ??_GDeletingLeaf98d900@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaf98d900.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaf98d900::DeletingLeaf98d900()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeaf98d900::~DeletingLeaf98d900()
{
}
