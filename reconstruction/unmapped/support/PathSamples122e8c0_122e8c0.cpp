// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community and sibling declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// steps, position: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x122e8c0 PathSamples122e8c0::PathSamples122e8c0
// CI hash: 0x122e8c0 ??0PathSamples122e8c0@@QEAA@PEBVPath122e8c0@@MMM@Z
#include "PathSamples122e8c0_122e8c0.h"

#include <cmath>

// Takes the point at the start and one more after every step; a negative length goes backwards along the path.
PathSamples122e8c0::PathSamples122e8c0(const Path122e8c0* a_path, float a_start, float a_length, float a_step) :
    points(static_cast<std::uint32_t>(std::fabs(a_length) / a_step) + 2),
    path(a_path),
    start(a_start),
    length(a_length),
    step(a_step),
    unk34(false)
{
    Function11d8b00(path, a_start, points[AddPoint()]);
    const std::uint32_t steps = static_cast<std::uint32_t>(std::fabs(a_length) / a_step) + 1;
    float               position = a_start;
    for (std::uint32_t i = 0; i < steps; ++i) {
        Function11d8c20(a_path, position, a_step, a_length > 0.0f, position, points[AddPoint()], 1.0f);
    }
}
