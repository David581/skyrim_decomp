// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xaa3a70 hkMemoryAllocator::sub_1409C7AF0
// CI hash: 0xaa3a70 ?sub_1409C7AF0@hkMemoryAllocator@@QEAAXPEAX@Z
// Adapted bodies: none
#include "hkMemoryAllocator_aa3a70.h"

// Returns a block to this allocator: clears the link word of the header in front of
// a_ptr and frees header and payload together. A null pointer is ignored.
void hkMemoryAllocator::sub_1409C7AF0(void* a_ptr)
{
    if (a_ptr) {
        auto* header = static_cast<hkMemoryBlockHeader*>(a_ptr) - 1;
        std::int32_t size = header->size;
        header->next = nullptr;
        BlockFree(header, size + static_cast<std::int32_t>(sizeof(hkMemoryBlockHeader)));
    }
}
