// Source exposure: binary-analysis
// Template from the C++ standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x127a680 Pred12786c0::operator()
// CI hash: 0x127a680 ??RPred12786c0@@QEBA_NV?$shared_ptr@UItem12786c0@@@std@@0@Z
// 0x12786c0 std::_Med3_unchecked
// CI hash: 0x12786c0 ??$_Med3_unchecked@PEAV?$shared_ptr@UItem12786c0@@@std@@UPred12786c0@@@std@@YAXPEAV?$shared_ptr@UItem12786c0@@@0@00UPred12786c0@@@Z
#include "Std_med3_12786c0.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Med3_unchecked<std::shared_ptr<Item12786c0>*, Pred12786c0>(
    std::shared_ptr<Item12786c0>*, std::shared_ptr<Item12786c0>*, std::shared_ptr<Item12786c0>*, Pred12786c0);
