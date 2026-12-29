// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x10e0d90 hkSolverAllocator::`scalar deleting destructor'
// CI hash: 0x10e0d90 ??_GhkSolverAllocator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkSolverAllocator_10e0d90.h"

// emission helper, not compared: defined so that the compiler emits the vftable and, beside it, the deleting destructor.
hkSolverAllocator::hkSolverAllocator()
{
}
