// Source exposure: mixed (merged units of this project: the included header; the pinned image listing).
// Code origin: the standard library's own template, instantiated here.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12f9b60 std::_Tree<>::~_Tree
// CI hash: 0x12f9b60 ??1?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@U?$HookAllocator_12740b0@U?$pair@$$CBHH@std@@@@$0A@@std@@@std@@QEAA@XZ
// Adapted bodies: none.
#include "Tree_12f9b60.h"

// noinline: target calls the out-of-line std::_Tree::clear instantiation at 0x12ff980
extern template void NumberTree12f9b60::clear() noexcept;

// Releases the nodes and then the head.
template NumberTree12f9b60::~_Tree() noexcept;
