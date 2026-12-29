// Source exposure: mixed (pinned image listing and declarations from the included headers).
// Code origin: adapted from Element144a1d0_126f630.cpp at 5ce3846f01 (CC0-1.0), using the standard vector template.
// SPDX-License-Identifier: CC0-1.0
// 0x126f7c0 std::vector<Item13f9470, GrowthAllocator<Item13f9470>>::operator=
// CI hash: 0x126f7c0 ??4?$vector@UItem13f9470@@V?$GrowthAllocator@UItem13f9470@@@@@std@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: destroy follows DestroyAt in Owner1273de0_1273de0.h, using the allocator from GrowthAllocator.h.
#include "FreeFunction_126f7c0.h"

// Copy the source items into this vector, reusing the existing allocation when it has enough room.
template std::vector<Item13f9470, GrowthAllocator<Item13f9470>>& std::vector<Item13f9470, GrowthAllocator<Item13f9470>>::operator=(const std::vector<Item13f9470, GrowthAllocator<Item13f9470>>&);
