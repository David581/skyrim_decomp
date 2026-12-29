// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation and the other sources named in hkpLinearParametricCurve_b73210.h; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original from the pinned image listing; the array steps and AllocateHavokObject follow bshavok/FreeFunction_b4de90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb734b0 hkpLinearParametricCurve_b734b0::Clone
// CI hash: 0xb734b0 ?Clone@hkpLinearParametricCurve_b734b0@@QEBAPEAV1@XZ
// Adapted bodies: GetCapacity, FreeStorage, AllocateStorage, CopyElements and AllocateHavokObject from bshavok/FreeFunction_b4de90.h (MIT).
#include "hkpLinearParametricCurve_b734b0.h"

// Makes a new curve through the same points. The lengths along the path are copied over the ones that adding the points gave.
hkpLinearParametricCurve_b734b0* hkpLinearParametricCurve_b734b0::Clone() const
{
    hkpLinearParametricCurve_b734b0* copy = new hkpLinearParametricCurve_b734b0();
    const std::int32_t count = points._size;
    for (std::int32_t i = 0; i < count; ++i) {
        copy->addPoint(points._data[i]);
    }
    copy->m_closedLoop = m_closedLoop;
    SetXYZ(copy->m_dirNotParallelToTangentAlongWholePath, GetPart<0>(m_dirNotParallelToTangentAlongWholePath),
        GetPart<1>(m_dirNotParallelToTangentAlongWholePath), GetPart<2>(m_dirNotParallelToTangentAlongWholePath));

    hkArray<float>& lengths = copy->distance;
    if (GetCapacity(lengths) < distance._size) {
        FreeStorage(lengths);
        AllocateStorage(lengths, distance._size);
    }
    CopyElements(lengths, distance);

    copy->m_smoothingFactor = m_smoothingFactor;
    return copy;
}
