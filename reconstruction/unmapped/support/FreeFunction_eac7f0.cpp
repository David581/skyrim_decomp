// Source exposure: mixed (community declarations, through the included header; the sibling through the merged twin; the pinned image listing).
// Code origin: the body is that of the merged bscore/Unlockeac790.cpp, with the alignment of the caller and another request kind
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemorydefines.cpp:151
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeac7f0 Functioneac7f0
// CI hash: 0xeac7f0 ?Functioneac7f0@@YAPEAX_K0@Z
// Adapted bodies: Functioneac7f0 from Unlockeac790::Functioneac790, which adapts the sibling's InlMalloc
#include "FreeFunction_eac7f0.h"

// guess: the kind of the request; the merged unit Unlockeac790 asks for kind 5
constexpr int kRequestKind = 7;

// Asks the engine's allocator for a block; a size of zero counts as one byte.
void* Functioneac7f0(std::size_t a_size, std::size_t a_alignment)
{
    std::size_t alignment = a_alignment;
    std::size_t bytes = a_size ? a_size : 1;
    return allocatorManager->allocator->Allocate(bytes, alignment, kRequestKind, false, nullptr, -1, nullptr);
}
