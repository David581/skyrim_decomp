// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xabf0c0 TrackedList_abf0c0::`scalar deleting destructor'
// CI hash: 0xabf0c0 ??_GTrackedList_abf0c0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TrackedList_abf0c0.h"

// emission helper, not compared: defined so that the compiler emits the vftable and, beside it, the deleting destructor.
TrackedList_abf0c0::TrackedList_abf0c0()
{
}
