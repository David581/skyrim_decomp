// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11df560 BSNavmesh::Function11df560
// Adapted bodies: none
#include "BSNavmesh_11df560.h"

void BSNavmesh::Function11df560(std::uint16_t a_triangle, std::uint16_t a_first, std::uint16_t a_second, std::uint8_t a_third, std::uint8_t a_fourth)
{
    triangles[a_triangle].Function11fe0d0(a_first, a_second, a_third, a_fourth);
}
