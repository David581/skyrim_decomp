// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: names from the inventory and the pinned image listing; the destructor body is written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0x9002c0 DeletingLeaf9002c0::~DeletingLeaf9002c0
// CI hash: 0x9002c0 ??_GDeletingLeaf9002c0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaf9002c0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaf9002c0::DeletingLeaf9002c0()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeaf9002c0::~DeletingLeaf9002c0()
{
}
