// Source exposure: binary-analysis (pinned image and related reconstructions in this project).
// Code origin: original scratch array declaration using the curve types from FreeFunction_1574230.h.
// SPDX-License-Identifier: CC0-1.0
// Function15743c0, a_curve, a_controls, a_sampleCount: GUESS(low); the scratch array variant of the same curve sampler.
// ScratchPoints15743c0: STANDIN GUESS(low); the copy routine in BSTArray_4f3370.cpp takes an array on the scratch heap
#pragma once

#include "FreeFunction_1574230.h"

struct ScratchPoints15743c0
{
    bool CopyTo(Array1574230<Point1574230>& a_target) const;  // external: 0x1574b70
};

void Function15743c0(Curve1574230* a_curve, const ScratchPoints15743c0& a_controls, std::uint32_t a_sampleCount);  // compared: 0x15743c0
