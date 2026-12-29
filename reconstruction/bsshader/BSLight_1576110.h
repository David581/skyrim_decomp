// Source exposure: mixed (the pinned image listing; community headers, sibling sources and CrashLogger PDB names through the included header; the Fallout 4 sibling through the merged bscore/BSTArray_4c9920.h).
// Code origin: original reconstruction from the pinned image listing; the removal from an array follows the merged bscore/BSTArray_4c9920.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, through the merged bscore/BSTArray_4c9920.h)
// RemoveLightRoom, BSLight, BSPortalGraphEntry, BSMultiBoundRoom, BSPortal, BSPortalSharedNode, BSTArray, NiTPointerList, NiTListItem: from ShadowSceneNode_1512540.h, labelled there
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSTArray_4c9920.h
// FindArrayIndex: from ShadowSceneNode_1512540.h, labelled there
// kNotFound, a_array, a_index, a_count, tail, moved, i, index, node, portal: GUESS(low)
#pragma once

#include <cstdint>

#include "ShadowSceneNode_1512540.h"

// Stands for no place in an array.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Takes elements out and fills the gap from the end of the array, which does not keep the order.
template <class T>
inline void RemoveFast(BSTArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.iSize - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.QBuffer(), a_index, a_array.iSize - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}
