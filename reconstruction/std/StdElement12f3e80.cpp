// Source exposure: mixed (the pinned image listing; the compiler's standard headers; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12f3e80 std::_Uninitialized_copy<StdElement12f3e80>
// CI hash: 0x12f3e80 ??$_Uninitialized_copy@PEBUStdElement12f3e80@@PEAU1@V?$allocator@UStdElement12f3e80@@@std@@@std@@YAPEAUStdElement12f3e80@@PEBU1@0PEAU1@AEAV?$allocator@UStdElement12f3e80@@@0@@Z
// Adapted bodies: none
#include "StdElement12f3e80.h"

// The library's request for a block of memory; other vectors use it as well.
// noinline: the image calls this instantiation out of line, at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// The library's copy of a range into raw storage.
template StdElement12f3e80* std::_Uninitialized_copy(const StdElement12f3e80*, const StdElement12f3e80*, StdElement12f3e80*, std::allocator<StdElement12f3e80>&);
