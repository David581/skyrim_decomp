// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer: EXE_RTTI
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AutoMemContext, groupingAlphasCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::Function1561780, AutoMemContext::previous, g_memoryContext_tls_0x768, pad00: GUESS(low)
#pragma once

#include <cstdint>

// The thread's current allocation context.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the lifetime of the object.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

class BSBatchRenderer
{
public:
    // Leaves one level of alpha grouping when given an object; the count never drops below zero.
    void Function1561780(void* a_object);  // compared: 0x1561780

    std::uint8_t pad00[0x68];  // 00
    std::uint32_t groupingAlphasCount;  // 68
};
