// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the container is in the included HookedFixedVector.h.
// AssignElements, a_target, a_source: GUESS(low)
#pragma once

#include "unmapped/support/HookedFixedVector.h"

// Empties the target, then copies the heap part, the elements held in place and their count.
void AssignElements(HookedValues& a_target, const HookedValues& a_source);  // callee at 0x126f490
