// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::vector over int
// SPDX-License-Identifier: CC0-1.0
// 0x5827b0 std::vector<int>::_Xlength
// CI hash: 0x5827b0 ?_Xlength@?$vector@HV?$allocator@H@std@@@std@@CAXXZ
// Adapted bodies: none
#include "StdVector5827b0.h"

template class std::vector<int>;
