// Source exposure: mixed (names from the sibling decompilation momusdigital/f4_decomp; community declarations and other sibling sources through the included headers; the pinned image listing).
// Code origin: the class is declared in the merged gamebryo/nimain/NiOBBNode_f3f2d0.h; the helper is written here.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_4_f2.cpp:219
// NiOBBNode, Split, m_box: from gamebryo/nimain/NiOBBNode_f3f2d0.h, labelled there
// first, last, leftEnd, rightBegin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasEmptySide: GUESS(low); name chosen here
#pragma once

#include <cstdint>

#include "NiOBBNode_f3f2d0.h"

// Whether one of the two groups that a split makes of the places first to last has no triangle.
inline bool HasEmptySide(std::int32_t first, std::int32_t last, std::int32_t leftEnd, std::int32_t rightBegin)
{
    return leftEnd < first || rightBegin > last;
}
