// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, the same as this author's own unit for 0x13d09b0 (std/StdAllocator13d09b0, same change).
// Adapted bodies: the compared instantiation, from its twin 0x13d09b0 (std/StdAllocator13d09b0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1412c60 std::vector<Element1410420, StdAllocator1412c60<Element1410420>>::reserve
// CI hash: 0x1412c60 ?reserve@?$vector@UElement1410420@@U?$StdAllocator1412c60@UElement1410420@@@@@std@@QEAAX_K@Z
#include "StdAllocator1412c60.h"

// Makes room for a number of elements of 0x18C0 bytes; does nothing when there is room already.
template void std::vector<Element1410420, StdAllocator1412c60<Element1410420>>::reserve(std::size_t);
