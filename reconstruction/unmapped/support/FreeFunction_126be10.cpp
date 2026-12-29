// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126be10 HookedFixedVector<HookedText<0x40>, 4>::HookedFixedVector
// CI hash: 0x126be10 ??0?$HookedFixedVector@V?$HookedText@$0EA@@@$03@@QEAA@AEBV0@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_126be10.h"

// Copies a list of up to four texts.
template HookedFixedVector<HookedText<0x40>, 4>::HookedFixedVector(const HookedFixedVector<HookedText<0x40>, 4>&);
