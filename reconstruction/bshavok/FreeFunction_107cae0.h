// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: follows Function107ca60 of the merged unit bshavok/FreeFunction_107ca60.cpp; that unit does the same for the parts of a biped.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionFilter, layerBitfields: declared and labelled in bshavok/FreeFunction_107cb70.h
// SetLayerPairCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24); a member of bhkCollisionFilter there, a free function here because the merged class declares no member functions
// a_filter, a_layer, a_otherLayer, a_collide: GUESS(low)
#pragma once

#include "FreeFunction_107cb70.h"

// The merged bshavok/FreeFunction_107cbd0.h has an inline copy with the same name that its own function takes in; this is the function itself. The two should be one declaration later.
void SetLayerPairCollisionEnabled(bhkCollisionFilter* a_filter, int a_layer, int a_otherLayer, bool a_collide);  // compared: 0x107cae0
