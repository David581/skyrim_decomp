// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1279630 std::_Sort_unchecked
// CI hash: 0x1279630 ??$_Sort_unchecked@PEAV?$shared_ptr@UItem1279630@@@std@@UPred1279630@@@std@@YAXPEAV?$shared_ptr@UItem1279630@@@0@0_JUPred1279630@@@Z
#include "Std_sort_1279630.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Sort_unchecked<std::shared_ptr<Item1279630>*, Pred1279630>(
    std::shared_ptr<Item1279630>*, std::shared_ptr<Item1279630>*, std::ptrdiff_t, Pred1279630);
