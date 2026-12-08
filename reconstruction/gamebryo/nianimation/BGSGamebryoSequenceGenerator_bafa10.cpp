// Source exposure: binary-analysis (names are guesses; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbafa10 BGSGamebryoSequenceGenerator::Functionbafa10
// Adapted bodies: none
#include "BGSGamebryoSequenceGenerator_bafa10.h"

BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::Functionbafa10()
{
    auto* router = static_cast<MemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
    void* storage = router->heap->blockAlloc(sizeof(BGSGamebryoSequenceGenerator));
    auto* copy = static_cast<BGSGamebryoSequenceGenerator*>(storage);
    copy->memSizeAndFlags = sizeof(BGSGamebryoSequenceGenerator);
    return new (storage) BGSGamebryoSequenceGenerator(*this);
}
