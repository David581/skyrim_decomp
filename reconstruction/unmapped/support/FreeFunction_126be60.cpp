// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126be60 HookedFixedVector<std::uint64_t, 9>::HookedFixedVector
// CI hash: 0x126be60 ??0?$HookedFixedVector@_K$08@@QEAA@AEBV0@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_126be60.h"

// Copies a list of up to nine 64-bit values.
template HookedFixedVector<std::uint64_t, 9>::HookedFixedVector(const HookedFixedVector<std::uint64_t, 9>&);
