// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original explicit instantiation of the compiler's standard file buffer.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa74560 std::basic_filebuf<char>::~basic_filebuf
// CI hash: 0xa74560 ??1?$basic_filebuf@DU?$char_traits@D@std@@@std@@UEAA@XZ
// Adapted bodies: none
#include "StdFilebufa74ef0_a74560.h"

// Restores the input area, closes an owned file and destroys the buffer.
template std::basic_filebuf<char>::~basic_filebuf();
