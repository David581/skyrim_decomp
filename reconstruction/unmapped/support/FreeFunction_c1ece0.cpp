// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc1ece0 Functionc1ece0
// CI hash: 0xc1ece0 ?Functionc1ece0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_c1ece0.h"

// Replaces the block of the process by a new, empty one.
void Functionc1ece0()
{
    if (void* old = g_unk3271430) {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(old, sizeof(Blockc1ece0));
    }
    Blockc1ece0* block = static_cast<Blockc1ece0*>(hkReferencedObjectInlineView::AllocateBlock(sizeof(Blockc1ece0)));
    g_unk3271430 = block ? static_cast<Blockc1ece0*>(&block->Functionc1ecb0()) : nullptr;
}
