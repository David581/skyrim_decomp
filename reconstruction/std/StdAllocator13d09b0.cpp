// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, like the merged unit std/StdVector1457830.
// Adapted bodies: none; the body is the compiler's own header template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d09b0 std::vector<Element13ced80, StdAllocator13d09b0<Element13ced80>>::reserve
// CI hash: 0x13d09b0 ?reserve@?$vector@UElement13ced80@@U?$StdAllocator13d09b0@UElement13ced80@@@@@std@@QEAAX_K@Z
#include "StdAllocator13d09b0.h"

// Makes room for a number of elements of 0x760 bytes; does nothing when there is room already.
template void std::vector<Element13ced80, StdAllocator13d09b0<Element13ced80>>::reserve(std::size_t);
