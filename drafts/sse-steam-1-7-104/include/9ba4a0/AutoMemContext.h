// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: The AutoMemContext constructor is independently reconstructed and the origin check reports a similarity to the sibling body below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map)
// g_memoryContext_tls_0x768: GUESS(low); name follows the base unit reconstruction/bscore/AutoMemContext.h.
// AutoMemContext constructor: this draft takes only the context. The 2013 linker map records three additional parameters.
// MEM_CONTEXT: SYMBOLS(tesv-2013-map); only the observed context value is used.
// unk00: GUESS(low) STANDIN; (member spelling not recovered).
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
enum MEM_CONTEXT : std::uint32_t;

class AutoMemContext
{
public:
    // The pinned callers change the thread context and restore the saved value at scope exit.
    explicit AutoMemContext(MEM_CONTEXT context) : unk00(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = unk00;
    }

private:
    std::uint32_t unk00;
};
