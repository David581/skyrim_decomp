// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1278840 std::_Partition_by_median_guess_unchecked
// CI hash: 0x1278840 ??$_Partition_by_median_guess_unchecked@PEAV?$shared_ptr@UItem1278840@@@std@@UPred1278840@@@std@@YA?AU?$pair@PEAV?$shared_ptr@UItem1278840@@@std@@PEAV12@@0@PEAV?$shared_ptr@UItem1278840@@@0@0UPred1278840@@@Z
#include "Std_partition_1278840.h"

// guess: the standard library step this program instantiates for the element type above.
template std::pair<std::shared_ptr<Item1278840>*, std::shared_ptr<Item1278840>*>
std::_Partition_by_median_guess_unchecked<std::shared_ptr<Item1278840>*, Pred1278840>(
    std::shared_ptr<Item1278840>*, std::shared_ptr<Item1278840>*, Pred1278840);
