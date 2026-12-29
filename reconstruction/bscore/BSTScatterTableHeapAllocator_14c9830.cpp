// Source exposure: mixed (sibling game-code names and body; community headers; compared function from the pinned image).
// Code origin: adapted from the sibling bodies listed in the header; names and prototypes as labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x14c9830 ?Allocate@?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVNiAVObject@@PEBVBSISoundOutputModel@@UBSTScatterTableDefaultKVStorage@@@@@@QEBAPEAU?$BSTScatterTableEntry@PEBVNiAVObject@@PEBVBSISoundOutputModel@@UBSTScatterTableDefaultKVStorage@@@@I@Z
// 0x14c9830 BSTScatterTableHeapAllocator<BSTScatterTableEntry<const NiAVObject*, const BSISoundOutputModel*, BSTScatterTableDefaultKVStorage>>::Allocate
// Adapted bodies: BSTScatterTableHeapAllocator::Allocate from fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:145
#include "BSTScatterTableHeapAllocator_14c9830.h"

// guess: the key and value types; the function shows only the size of an entry.
template BSTScatterTableEntry<const NiAVObject*, const BSISoundOutputModel*, BSTScatterTableDefaultKVStorage>*
BSTScatterTableHeapAllocator<BSTScatterTableEntry<const NiAVObject*, const BSISoundOutputModel*, BSTScatterTableDefaultKVStorage>>::Allocate(unsigned int) const;
