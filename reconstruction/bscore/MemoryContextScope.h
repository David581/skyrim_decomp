// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the switch and its undoing follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none known. The origin check reports MemoryContextScope::~MemoryContextScope as similar to momusdigital/fnv_decomp@2b07cb3 src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 resembles MemoryContextScope::~MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// t_memoryContext, MemoryContextScope, MemoryContextScope::previous: GUESS(low)
#pragma once

#include <cstdint>

extern thread_local std::uint32_t t_memoryContext;  // thread local: each thread has its own allocation context

// Switches the thread's allocation context for as long as it lives.
class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) :
        previous(t_memoryContext)
    {
        t_memoryContext = a_context;
    }
    ~MemoryContextScope() { t_memoryContext = previous; }

    std::uint32_t previous;  // 00
};
