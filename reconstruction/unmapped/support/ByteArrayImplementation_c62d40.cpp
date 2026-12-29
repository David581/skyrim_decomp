// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc62d40 ByteArrayImplementation_c62d40::setAll
// CI hash: 0xc62d40 ?setAll@ByteArrayImplementation_c62d40@@QEAAXPEBEH@Z
// Adapted bodies: none.
#include "ByteArrayImplementation_c62d40.h"

// Replaces the contents by a_numElements values.
void ByteArrayImplementation_c62d40::setAll(const unsigned char* a_values, int a_numElements)
{
    SetArraySize(*allocator, elements, a_numElements);
    CopyElements(elements._data, a_values, a_numElements);
}
