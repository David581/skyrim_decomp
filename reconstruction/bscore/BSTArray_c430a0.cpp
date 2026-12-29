// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc430a0 BSTArray<Elementc430a0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0xc430a0 ?SetSize@?$BSTArray@UElementc430a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x1000020 BSTArray<Element1000020,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x1000020 ?SetSize@?$BSTArray@UElement1000020@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x14af2a0 BSTArray<Element14af2a0,BSScrapArrayAllocator>::SetSize
// CI hash: 0x14af2a0 ?SetSize@?$BSTArray@UElement14af2a0@@VBSScrapArrayAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in bscore/BSTArray_ce0a20.h
#include "BSTArray_c430a0.h"

// The size change of two heap arrays and a scrap array whose elements own something.
template bool BSTArray<Elementc430a0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element1000020, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element14af2a0, BSScrapArrayAllocator>::SetSize(std::uint32_t);
