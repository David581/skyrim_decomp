// Source exposure: mixed (matched units of this repository through the included header, among them one adapted from the private FO4 sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation of the append in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17e000 HeapArray_17e000<Element17e000>::Add
// CI hash: 0x17e000 ?Add@?$HeapArray_17e000@UElement17e000@@@@QEAAIAEBUElement17e000@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: HeapArray_17e000::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the merged bscore/BSTArray_4e9760.h
#include "BSTArray_17e000.h"

// Appends a copy of the element.
template std::uint32_t HeapArray_17e000<Element17e000>::Add(const Element17e000& a_item);
