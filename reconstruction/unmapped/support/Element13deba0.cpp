// Source exposure: mixed (pinned image, CrashLogger boundary hint, project allocator).
// Code origin: revised from project PR #4456 with the standard library and the project allocator.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13deba0 std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Emplace_reallocate<const Element13deba0&>
// CI hash: 0x13deba0 ??$_Emplace_reallocate@AEBUElement13deba0@@@?$vector@UElement13deba0@@V?$GrowthAllocator@UElement13deba0@@@@@std@@QEAAPEAUElement13deba0@@QEAU2@AEBU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13deba0.h"

// Reallocate the vector and insert a copy of the element at the requested position.
// The community size stops after the length-error call. The pinned function
// boundary also covers the end of that non-returning path.
template Element13deba0* std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Emplace_reallocate<const Element13deba0&>(Element13deba0* const, const Element13deba0&);
