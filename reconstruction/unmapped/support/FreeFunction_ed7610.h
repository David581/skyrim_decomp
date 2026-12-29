// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x638080 (reconstruction/unmapped/support/ScrapHeap_638080.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetScratchBuffer_ed7610, a_first, a_second, a_count, buffer: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "ScrapHeap_638080.h"

// guess: a callback that gives one buffer for two uses; the first argument is not used.
bool GetScratchBuffer_ed7610(void*, void*& a_first, void*& a_second, std::uint32_t& a_count);  // compared: 0xed7610
