// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; it follows the merged unit std/VectorElement11cb40, whose element type it uses.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11eeb0 std::vector<VectorElement11cb40>::_Calculate_growth
// CI hash: 0x11eeb0 ?_Calculate_growth@?$vector@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@AEBA_K_K@Z
// Adapted bodies: the instantiation, from std/VectorElement11cb40.cpp of this project; the body is the standard header's own.
#include "VectorElement11cb40_11eeb0.h"

// The compared member picks the new capacity when the vector grows: half as much again, or the requested size if that is more.
template class std::vector<VectorElement11cb40>;
