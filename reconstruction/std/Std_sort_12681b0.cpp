// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x12681b0 std::_Sort_unchecked
// CI hash: 0x12681b0 ??$_Sort_unchecked@PEAV?$shared_ptr@UItem12681b0@@@std@@UPred12681b0@@@std@@YAXPEAV?$shared_ptr@UItem12681b0@@@0@0_JUPred12681b0@@@Z
#include "Std_sort_12681b0.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Sort_unchecked<std::shared_ptr<Item12681b0>*, Pred12681b0>(
    std::shared_ptr<Item12681b0>*, std::shared_ptr<Item12681b0>*, std::ptrdiff_t, Pred12681b0);
