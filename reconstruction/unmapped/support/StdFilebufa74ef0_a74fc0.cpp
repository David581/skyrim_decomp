// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiation of the compiler's standard file buffer.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa74fc0 std::basic_filebuf<char>::overflow
// CI hash: 0xa74fc0 ?overflow@?$basic_filebuf@DU?$char_traits@D@std@@@std@@MEAAHH@Z
// Adapted bodies: none
#include "StdFilebufa74ef0_a74fc0.h"

// Flushes or writes one character, applying the active conversion facet.
template int std::basic_filebuf<char>::overflow(int);
