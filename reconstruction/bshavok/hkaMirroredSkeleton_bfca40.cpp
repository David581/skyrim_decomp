// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfca40 hkaMirroredSkeleton::GetMemoryBlocks
// CI hash: 0xbfca40 ?GetMemoryBlocks@hkaMirroredSkeleton@@QEBAXPEAUMemoryBlockbfca40@@@Z
// Adapted bodies: none.
#include "hkaMirroredSkeleton_bfca40.h"

// Lists the memory that this object uses: the object itself and its three tables.
void hkaMirroredSkeleton::GetMemoryBlocks(MemoryBlockbfca40* a_blocks) const
{
    a_blocks[0].Set(this, 1, sizeof(*this));
    a_blocks[1].Set(unk20, GetNumBones(), sizeof(*unk20));
    a_blocks[2].Set(unk30, GetNumBones() + 1, sizeof(*unk30));
    a_blocks[3].Set(unk10, GetNumBones(), sizeof(*unk10));
}
