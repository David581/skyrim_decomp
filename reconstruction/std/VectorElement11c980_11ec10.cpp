// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; it follows the merged unit std/VectorElement11c980, whose element type it uses.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ec10 std::vector<VectorElement11c980>::_Calculate_growth
// CI hash: 0x11ec10 ?_Calculate_growth@?$vector@UVectorElement11c980@@V?$allocator@UVectorElement11c980@@@std@@@std@@AEBA_K_K@Z
// Adapted bodies: the instantiation, from std/VectorElement11c980.cpp of this project; the body is the standard header's own.
#include "VectorElement11c980_11ec10.h"

// The compared member picks the new capacity when the vector grows: half as much again, or the requested size if that is more.
template class std::vector<VectorElement11c980>;
