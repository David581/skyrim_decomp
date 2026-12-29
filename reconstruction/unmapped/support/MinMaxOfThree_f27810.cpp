// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf27810 MinMaxOfThree_f27810::FindMinMax
// CI hash: 0xf27810 ?FindMinMax@MinMaxOfThree_f27810@@QEAAXMMMPEAM0@Z
// Adapted bodies: none.
#include "MinMaxOfThree_f27810.h"

// Compares the last two numbers first and then puts the first one in its place.
void MinMaxOfThree_f27810::FindMinMax(float a_a, float a_b, float a_c, float* a_min, float* a_max)
{
    if (a_c >= a_b) {
        if (a_b >= a_a) {
            *a_min = a_a;
            *a_max = a_c;
        } else if (a_c >= a_a) {
            *a_min = a_b;
            *a_max = a_c;
        } else {
            *a_min = a_b;
            *a_max = a_a;
        }
    } else if (a_c >= a_a) {
        *a_min = a_a;
        *a_max = a_b;
    } else if (a_b >= a_a) {
        *a_min = a_c;
        *a_max = a_b;
    } else {
        *a_min = a_c;
        *a_max = a_a;
    }
}
