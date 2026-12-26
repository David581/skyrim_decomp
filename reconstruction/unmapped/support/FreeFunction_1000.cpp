// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_b_f4.cpp:79 resembles SwapValues (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1000 SwapValues
#include "FreeFunction_1000.h"

// The sort of the library exchanges its keys and values this way too.
void SwapValues(unsigned int* a_first, unsigned int* a_second)
{
    const unsigned int first = *a_first;
    *a_first = *a_second;
    *a_second = first;
}
