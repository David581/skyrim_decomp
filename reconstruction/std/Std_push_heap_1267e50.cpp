// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1267e50 std::_Push_heap_by_index
// CI hash: 0x1267e50 ??$_Push_heap_by_index@PEAV?$shared_ptr@UItem1267e50@@@std@@V12@UPred1267e50@@@std@@YAXPEAV?$shared_ptr@UItem1267e50@@@0@_J1$$QEAV10@UPred1267e50@@@Z
#include "Std_push_heap_1267e50.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Push_heap_by_index<std::shared_ptr<Item1267e50>*, std::shared_ptr<Item1267e50>, Pred1267e50>(
    std::shared_ptr<Item1267e50>*, std::ptrdiff_t, std::ptrdiff_t, std::shared_ptr<Item1267e50>&&, Pred1267e50);
