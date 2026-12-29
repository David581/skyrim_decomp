// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers, sibling sources, a sibling symbol map and CrashLogger PDB names).
// Code origin: another instance of BSTArray::Add of the merged bscore/BSTArray_301750.h, for the strings of the merged bscore/BSStaticStringT_2fc9e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Add, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_301750.h; the copying constructor of BSStringT, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50 (CC0-1.0), in bscore/BSStaticStringT_2fc9e0.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// BSTArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_301750.h, labelled there
// BSStaticStringT, BSStringT: from bscore/BSStaticStringT_2fc9e0.h, labelled there
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_ce0a20.h
#pragma once

#include <cstdint>

#include "BSStaticStringT_2fc9e0.h"
#include "BSTArray_301750.h"

// A scratch list of strings with room for 260 characters each. guess: its caller at 0x5547e0 gathers file paths in it. Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSStaticStringT<260>, BSScrapArrayAllocator>::Add(const BSStaticStringT<260>&);  // compared: 0x555e40
