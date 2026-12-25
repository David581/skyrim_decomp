// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc24300 Functionc24300
// Adapted bodies: none
#include "FreeFunction_c24300.h"

// Appends a record with two vectors.
void Functionc24300(const hkVector4& a_first, const hkVector4& a_second, Recordc24300*& a_cursor)
{
    Recordc24300* record = a_cursor;
    record->first = a_first;
    const float start = record->first.quad.m128_f32[0] + Recordc24300::kRounding;
    record->second.quad = a_second.quad;
    record->first.quad.m128_f32[0] = start;
    record->SetTag();
    a_cursor = record + 1;
}
