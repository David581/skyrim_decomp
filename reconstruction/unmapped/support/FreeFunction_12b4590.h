// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeArray_12b4590, Function12b4590: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

void FreeArray_12b4590(BSTArrayHeapAllocator* a_allocator);

void Function12b4590(std::uint32_t a_mode, BSTArray<std::uint64_t, BSTArrayHeapAllocator>* a_out);
