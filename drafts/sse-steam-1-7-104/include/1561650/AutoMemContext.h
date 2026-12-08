// Source exposure: mixed (binary-analysis of the pinned image listing, FO4 PDB hints, sibling sources).
// Code origin: original; the form follows the sibling file cited below and is checked by compare through its callers.
// Adapted bodies: AutoMemContext::AutoMemContext is similar to the sibling constructor cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_memoryContext_tls_0x768, a_context, _saved: GUESS(low)
#pragma once
#include <cstdint>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = _saved;
    }

private:
    std::uint32_t _saved;
};
