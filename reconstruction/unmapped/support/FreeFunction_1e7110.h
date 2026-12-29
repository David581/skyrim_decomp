// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x245c40 (reconstruction/unmapped/support/FreeFunction_245c40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1e7110, block1e7110, kFormContext: GUESS(low)
#pragma once

#include <cstdint>

// The block that the function frees; reconstruction/unmapped/support/Obj1cdf90.h reads the same global.
extern void* block1e7110;

// The caller hands over a value that the function does not read.
void Function1e7110(std::uint64_t);
