// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the look-alike 0xab05c0 (same change) and checked against the pinned image listing; on the class of BlockCollectorab05c0.h.
// SPDX-License-Identifier: CC0-1.0
// AddKind0_ab0640, a_collector, a_owner, a_block, a_size, a_allocated: GUESS(low)
#pragma once

#include "BlockCollectorab05c0.h"

// Adds a block of kind 0. When a_allocated is 0 it is asked from the heap.
void AddKind0_ab0640(BlockCollectorab05c0* a_collector, const void* a_owner, const void* a_block, int a_size, int a_allocated);  // compared: 0xab0640
