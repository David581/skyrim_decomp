// Source exposure: mixed (the pinned image listing; the sources that the included header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf38860 NiCapsuleBV::Functionf38860
// Adapted bodies: none
#include "NiCapsuleBV_f38860.h"

// Places the capsule where another one ends up after a transform.
void NiCapsuleBV::Functionf38860(const NiCapsuleBV* a_volume, const Transformf38860* a_transform)
{
    center = a_transform->rotate * a_volume->center;
    center.Scale(a_transform->scale);
    center.Add(a_transform->translate);
    direction = a_transform->rotate * a_volume->direction;
    radiusStart = a_volume->radiusStart * a_transform->scale;
    radiusEnd = a_volume->radiusEnd * a_transform->scale;
    Functionf39b40();
}
