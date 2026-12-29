// Source exposure: mixed (sibling-build symbol names; the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc62e70 ArrayOfTuplesImplementation::View::setAll
// CI hash: 0xc62e70 ?setAll@View@ArrayOfTuplesImplementation@@UEAAXPEBEH@Z
// Adapted bodies: none
#include "ArrayOfTuplesImplementation_c62e70.h"

// Writes a_size values, starting with the first element of the tuple.
void ArrayOfTuplesImplementation::View::setAll(const unsigned char* a_values, int a_size)
{
    for (int i = 0; i < a_size; ++i) {
        m_original->m_content->setByte(m_startIndex + i, a_values[i]);
    }
}
