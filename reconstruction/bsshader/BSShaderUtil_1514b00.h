// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14281a8f0.cpp:26
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 resembles ScopedMemoryContext::~ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 resembles BSFixedString::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports ScopedMemoryContext::ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 (CC0-1.0), ScopedMemoryContext::~ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 (CC0-1.0), BSFixedString::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// BSShaderUtil, InitSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_convertedTextureName, g_backgroundConvertedTextureName, kConvertedTextureName, kBackgroundConvertedTextureName, g_memoryContext_tls_0x768, ScopedMemoryContext, previous, text, a_text, a_size, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the memory context of the thread for a scope and restores the previous one.
class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScopedMemoryContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;
};

class BSFixedString
{
public:
    // throw(): the engine heap reports a failure as a null pointer, which the new-expression has to test.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString(const char* a_text);  // callee at 0xeb0f90

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

extern const char kConvertedTextureName[];
extern const char kBackgroundConvertedTextureName[];

extern BSFixedString* g_convertedTextureName;            // 0x33d49c0
extern BSFixedString* g_backgroundConvertedTextureName;  // 0x33d49c8

class BSShaderUtil
{
public:
    static void InitSDM();  // compared: 0x1514b00
};
