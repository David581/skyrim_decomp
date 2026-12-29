// Source exposure: binary-analysis
// Template from the C++ standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x126fd00 Pred1266190::operator()
// CI hash: 0x126fd00 ??RPred1266190@@QEBA_NV?$shared_ptr@UItem1266190@@@std@@0@Z
// 0x1266190 std::_Med3_unchecked
// CI hash: 0x1266190 ??$_Med3_unchecked@PEAV?$shared_ptr@UItem1266190@@@std@@UPred1266190@@@std@@YAXPEAV?$shared_ptr@UItem1266190@@@0@00UPred1266190@@@Z
#include "Std_med3_1266190.h"

// guess: the standard library step this program instantiates for the element type above.
template void std::_Med3_unchecked<std::shared_ptr<Item1266190>*, Pred1266190>(
    std::shared_ptr<Item1266190>*, std::shared_ptr<Item1266190>*, std::shared_ptr<Item1266190>*, Pred1266190);
