// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127aaf0 std::vector<OptionalPair127b160, HookedVectorAllocator<OptionalPair127b160>>::_Change_array
// CI hash: 0x127aaf0 ?_Change_array@?$vector@UOptionalPair127b160@@V?$HookedVectorAllocator@UOptionalPair127b160@@@@@std@@AEAAXQEAUOptionalPair127b160@@_K1@Z
// Adapted bodies: none
#include "OptionalPair127b160_127aaf0.h"

#include <cstddef>

// Ends the life of the old pairs, gives their block back and takes over the new block.
template void OptionalPairs127aaf0::_Change_array(OptionalPair127b160* const, const std::size_t, const std::size_t);
