// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe3d690 TextStyleRecord_e3d690::Construct
// CI hash: 0xe3d690 ?Construct@TextStyleRecord_e3d690@@SAXPEAV1@AEBV1@@Z
// Adapted bodies: none.
#include "TextStyleRecord_e3d690.h"

#include <new>

// Copies a record into raw memory.
void TextStyleRecord_e3d690::Construct(TextStyleRecord_e3d690* a_place, const TextStyleRecord_e3d690& a_other)
{
    new (a_place) TextStyleRecord_e3d690(a_other);
}
