// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x972e20 DeletingLeaf972e20::~DeletingLeaf972e20
// CI hash: 0x972e20 ??_GDeletingLeaf972e20@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaf972e20.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaf972e20::DeletingLeaf972e20()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeaf972e20::~DeletingLeaf972e20()
{
}
