// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x12679c0 std::_Pop_heap_hole_by_index
// CI hash: 0x12679c0 ??$_Pop_heap_hole_by_index@PEAV?$shared_ptr@UItem12679c0@@@std@@V12@UPred12679c0@@@std@@YAXPEAV?$shared_ptr@UItem12679c0@@@0@_J1$$QEAV10@UPred12679c0@@@Z
#include "Std_pop_heap_hole_12679c0.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Pop_heap_hole_by_index<std::shared_ptr<Item12679c0>*, std::shared_ptr<Item12679c0>, Pred12679c0>(
    std::shared_ptr<Item12679c0>*, std::ptrdiff_t, std::ptrdiff_t, std::shared_ptr<Item12679c0>&&, Pred12679c0);
