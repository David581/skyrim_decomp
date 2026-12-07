// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x20b2b0 ??_GBGSQueuedGrassModelHandles@@UEAAPEAXI@Z
// 0x20b2b0 BGSQueuedGrassModelHandles::`scalar deleting destructor'
// Adapted bodies: none
#include "BGSQueuedGrassModelHandles_20b2b0.h"

// The destructors stay implicit (members, then the flush notifier, then the queued file); the
// constructor emits the class vftables and the deleting destructor in this unit.
BGSQueuedGrassModelHandles::BGSQueuedGrassModelHandles() = default;
