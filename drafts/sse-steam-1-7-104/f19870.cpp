// Near miss: 79.28% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf19870 NiTriStrips::NiTriStrips
// Adapted bodies: none; the sibling file named below was opened but not used.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitristrips.cpp:5 (opened during the second pass after this draft was written; it holds only the default constructor, not this one; nothing was adapted from it; CC0-1.0)
#include "include/f19870/NiTriStrips_f19870.h"

// Builds the geometry data from the caller's arrays and hands it to the base constructor.
NiTriStrips::NiTriStrips(std::uint16_t a_vertexCount, const void* a_vertexArray, const void* a_secondArray, std::uint16_t a_countA, std::uint16_t a_countB, const void* a_arrayA, const void* a_arrayB) :
    NiTriBasedGeom(new NiTriStripsData(a_vertexCount, a_vertexArray, a_secondArray, a_countA, a_countB, a_arrayA, a_arrayB))
{}
