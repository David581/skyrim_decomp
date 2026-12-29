// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted by Hinkiii from the pinned image listing; the copied class layout was later replaced by the merged class in bscore/BSSmallBlockAllocator.h.
// Adapted bodies: Ownercea520::QBlockInStore, from BSSmallBlockAllocator::ContainsBlockImpl in the merged bscore/BSSmallBlockAllocator.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownercea520::QBlockInStore: CRASHLOGGER_PDB(59818@2026.10.24); the class is BSSmallBlockAllocator there
// Ownercea520: GUESS(low) STANDIN
// a_block, block: GUESS(low)
#pragma once
#include "BSSmallBlockAllocator.h"

// The small block allocator with a member that the merged class does not declare.
class Ownercea520 : public BSSmallBlockAllocator
{
public:
    // Tells whether the address lies in the committed block pages.
    bool QBlockInStore(const void* a_block) const;  // compared: 0xcea520
};
static_assert(sizeof(Ownercea520) == sizeof(BSSmallBlockAllocator), "Ownercea520 size");
