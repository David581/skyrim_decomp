// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc5f5a0 ArrayOfTuplesImplementation_c5f5a0::sub_140B83500
// CI hash: 0xc5f5a0 ?sub_140B83500@ArrayOfTuplesImplementation_c5f5a0@@QEAAPEAVhkDataArrayImpl_c5f5a0@@H@Z
// Adapted bodies: none.
#include "ArrayOfTuplesImplementation_c5f5a0.h"

// Makes a view of the tuple with the given index.
hkDataArrayImpl_c5f5a0* ArrayOfTuplesImplementation_c5f5a0::sub_140B83500(std::int32_t a_index)
{
    return new View(this, tupleSize * a_index);
}
