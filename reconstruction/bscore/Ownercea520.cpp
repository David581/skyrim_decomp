// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted by Hinkiii from the pinned image listing; the copied class layout was later replaced by the merged class in bscore/BSSmallBlockAllocator.h.
// Adapted bodies: Ownercea520::QBlockInStore, from BSSmallBlockAllocator::ContainsBlockImpl in the merged bscore/BSSmallBlockAllocator.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcea520 Ownercea520::QBlockInStore
// CI hash: 0xcea520 ?QBlockInStore@Ownercea520@@QEBA_NPEBX@Z
#include "Ownercea520.h"

// Tells whether the address lies between the start of the address space and the end of the committed block pages.
bool Ownercea520::QBlockInStore(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= allocBase && block < blockPageCommit;
}
