// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: the template is the one of bshavok/hkMapBase_c67ce0.h, for which its header names the sibling body; the value type is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xc67ee0 hkMapBase::resizeTable
// CI hash: 0xc67ee0 ?resizeTable@?$hkMapBase@UHandleKey@@UHandleValue_c67ee0@@U?$hkMapOperations@UHandleKey@@@@@@IEAAXAEAVhkMemoryAllocator@@H@Z
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above, through its twin 0xc67ce0.
#include "hkMapBase_c67ee0.h"

// Grows a map from handles to 24-byte records; the body is in the template, and the pairs go in again through the insert at 0xc67410.
template void hkMapBase<HandleKey, HandleValue_c67ee0, hkMapOperations<HandleKey>>::resizeTable(hkMemoryAllocator&, int);
