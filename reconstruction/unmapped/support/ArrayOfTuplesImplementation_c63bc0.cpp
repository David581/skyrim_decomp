// Source exposure: mixed (sibling-build symbol names; the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc63bc0 ArrayOfTuplesImplementation::View::swizzleObjectMember
// CI hash: 0xc63bc0 ?swizzleObjectMember@View@ArrayOfTuplesImplementation@@UEBAPEAVhkDataArrayImpl@@PEBD@Z
// Adapted bodies: none
#include "ArrayOfTuplesImplementation_c63bc0.h"

// Makes a view of the same tuple in the array that holds only the named member of each object.
hkDataArrayImpl* ArrayOfTuplesImplementation::View::swizzleObjectMember(const char* a_name) const
{
    auto* swizzled = static_cast<ArrayOfTuplesImplementation*>(m_original->swizzleObjectMember(a_name));
    return new View(swizzled, m_startIndex);
}
