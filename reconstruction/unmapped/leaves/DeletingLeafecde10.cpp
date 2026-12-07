// Source exposure: binary-analysis (the shape of the compared function in the pinned image).
// Code origin: original stand-in; no external declaration or body reused
// SPDX-License-Identifier: CC0-1.0
// BSResource::IEntryDB__PostFlushNotify__dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xecde10 DeletingLeafecde10::~DeletingLeafecde10
// CI hash: 0xecde10 ??_GDeletingLeafecde10@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeafecde10.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeafecde10::DeletingLeafecde10()
{
}

// Destroys the object; no member needs explicit teardown.
DeletingLeafecde10::~DeletingLeafecde10()
{
}
