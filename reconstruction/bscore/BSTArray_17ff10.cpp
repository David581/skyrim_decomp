// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing or come from merged headers, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17ff10 BSTArray<Entry17e420,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x17ff10 ?SetSize@?$BSTArray@UEntry17e420@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x7390c0 BSTArray<CachedValueData,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x7390c0 ?SetSize@?$BSTArray@UCachedValueData@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x772e10 BSTArray<Elem_76a6e0,BSTSmallArrayHeapAllocator<32>>::SetSize
// CI hash: 0x772e10 ?SetSize@?$BSTArray@UElem_76a6e0@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@QEAA_NI@Z
// 0x822ee0 BSTArray<Element822ee0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x822ee0 ?SetSize@?$BSTArray@UElement822ee0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_17ff10.h"

// The size change of three heap arrays and of a small array with room for two elements inside.
template bool BSTArray<Entry17e420, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<CachedValueData, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Elem_76a6e0, BSTSmallArrayHeapAllocator<32>>::SetSize(std::uint32_t);
template bool BSTArray<Element822ee0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
