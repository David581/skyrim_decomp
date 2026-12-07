// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x115640 (reconstruction/unmapped/support/StringPair115640.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xa7ca90 StringPaira7ca90::~StringPaira7ca90
// CI hash: 0xa7ca90 ??1StringPaira7ca90@@QEAA@XZ
// Adapted bodies: none.
#include "StringPaira7ca90.h"

// The compared function is the pair's implicit destructor; this explicit instantiation of the
// allocator's destroy is what makes the compiler emit it in this unit.
template void std::allocator<StringPaira7ca90>::destroy<StringPaira7ca90>(StringPaira7ca90* const);
