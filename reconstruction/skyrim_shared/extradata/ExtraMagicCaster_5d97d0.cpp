// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d97d0 ExtraMagicCaster::`scalar deleting destructor'
// Adapted bodies: none
// CI hash: 0x5d97d0 ??_GExtraMagicCaster@@UEAAPEAXI@Z
#include "ExtraMagicCaster_5d97d0.h"

// The compared function is the deleting destructor the compiler writes for the implicit destructor
// (destroy the caster part, reset to the base vtable, free the object); defining the constructor here
// emits the vtable and with it that destructor.
ExtraMagicCaster::ExtraMagicCaster()
{
}
