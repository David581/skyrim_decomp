// Source exposure: binary-analysis (pinned image and related reconstructions in this project).
// Code origin: original curve sampling routine from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15743c0 Function15743c0
// Adapted bodies: the shared point assignment is credited in FreeFunction_1574230.h.
#include "FreeFunction_15743c0.h"

// Sample the curve using control points from scratch storage.
void Function15743c0(Curve1574230* a_curve, const ScratchPoints15743c0& a_controls, std::uint32_t a_sampleCount)
{
    SampleCurve1574230(a_curve, a_controls, a_sampleCount);
}
