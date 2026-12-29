// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc62da0 RealArrayImplementation_c62da0::setAll
// CI hash: 0xc62da0 ?setAll@RealArrayImplementation_c62da0@@QEAAXPEBMH@Z
// Adapted bodies: none.
#include "RealArrayImplementation_c62da0.h"

// Replaces the contents by a_numElements values.
void RealArrayImplementation_c62da0::setAll(const float* a_values, int a_numElements)
{
    SetArraySize(*allocator, elements, a_numElements);
    CopyElements(elements._data, a_values, a_numElements);
}
