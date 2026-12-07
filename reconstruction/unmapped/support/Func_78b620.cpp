// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: twin of the matched 0x17b8e0 (reconstruction/unmapped/support/Func_17b8e0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: Func_78b620::Clear and the inline destructor, treated as adapted: shaped like BSSimpleList<T>::RemoveAll and the same loop in BSSimpleList in the sibling source cited below (CC0-1.0); the callback branch has the same shape as the repository unit bscore/BSSimpleList_14c550.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: CC0-1.0
// Cookbook: 0x78b620 72
// 0x78b620 Func_78b620<unsigned int>::dtor
// CI hash: 0x78b620 ??1?$Func_78b620@I@@QEAA@XZ
#include "Func_78b620.h"

template Func_78b620<std::uint32_t>::~Func_78b620();
