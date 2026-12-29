// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; through BSTArray_3aa130.h, a fo4-private body and community headers).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; the class is the one of the merged header bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b11070.cpp:6
// BSTArrayHeapAllocator: EXE_RTTI; the array allocator functor's type information spells it
// BSTArrayHeapAllocator::Reallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the included header takes the same name from the community functor
// kMinCapacity, a_minCount, a_frontCount, a_gapCount, a_backCount, a_itemSize: GUESS(low)
// BSTArrayHeapAllocator, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"

// The fewest elements a first block has room for.
constexpr std::uint32_t kMinCapacity = 4;
