// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcb97e0 AddTo_cb97e0
// Adapted bodies: none
#include "FreeFunction_cb97e0.h"

// Adds the numbers of one group of points to those of another.
void AddTo_cb97e0(FourTransposedMatrix_cb97e0& a_sum, const FourTransposedMatrix_cb97e0& a_other)
{
    a_sum.columns[0].Add(a_other.columns[0]);
    a_sum.columns[1].Add(a_other.columns[1]);
    a_sum.columns[2].Add(a_other.columns[2]);
    a_sum.columns[3].Add(a_other.columns[3]);
}
