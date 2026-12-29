// Source exposure: mixed (the permitted sibling reconstruction through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x117cd70 Scaleform::HeapPT::HeapRoot::DestroyArenas
// CI hash: 0x117cd70 ?DestroyArenas@HeapRoot@HeapPT@Scaleform@@QEAAXXZ
// Adapted bodies: none
#include "HeapRoot_117cd70.h"

// Destroys every arena that is empty, then the table of the arenas.
void Scaleform::HeapPT::HeapRoot::DestroyArenas()
{
    LockSafe::Locker locker(&RootLock);
    if (pArenas)
    {
        for (std::uint64_t i = NumArenas; i; --i)
        {
            ReleaseArena(i);
        }
        AllocBookkeeper.Free(pArenas, NumArenas * sizeof(pArenas[0]));
        pArenas = nullptr;
        NumArenas = 0;
    }
}
