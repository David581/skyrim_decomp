// Source exposure: mixed (the pinned image listing; Fallout 3 (F3) resemblance as declared in leaves/EntryChecks.h; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xc77e50 (unmapped/support/FreeFunction_c77e50); the table type comes from the included leaves/EntryChecks.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles EntryCheckData::TestBit of the included header (not opened while drafting, nothing was adapted from it, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc77e00, a_table, a_allocator: GUESS(low); the image gives no name for this address
#pragma once

#include "../../bshavok/hkMemoryAllocator_aa3a70.h"
#include "../../leaves/EntryChecks.h"

// Empties a_table and hands its slots back to a_allocator.
void Functionc77e00(EntryCheckData::SlotTable& a_table, hkMemoryAllocator& a_allocator);  // compared: 0xc77e00
