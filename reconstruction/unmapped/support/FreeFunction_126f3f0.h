// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function126f3f0, Array126f3f0, Reset126f3f0, CopyRange126f3f0, RangeTag126f3f0, CopyItem126f3f0, a_array, a_first, a_last, a_tag, a_destination, a_source: GUESS(low)
#pragma once

#include "InlineArray_1274700.h"

// The array type whose Clear is compared at 0x12747a0.
using Array126f3f0 = InlineArray<Item12747a0>;

// Selects the copy of a whole range.
struct RangeTag126f3f0 {};

void Reset126f3f0(Array126f3f0* a_array);  // callee at 0x12747a0
void CopyRange126f3f0(ItemRange<Item12747a0>* a_destination, const Item12747a0* a_first, const Item12747a0* a_last, RangeTag126f3f0 a_tag);  // callee at 0x1264070
void CopyItem126f3f0(Item12747a0* a_destination, const Item12747a0* a_source);  // callee at 0x126d8d0

Array126f3f0* Function126f3f0(Array126f3f0* a_destination, const Array126f3f0* a_source);  // compared: 0x126f3f0
