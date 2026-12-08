// Source exposure: binary-analysis (names are guesses; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbb82c0 BSInterpValueModifier::Functionbb82c0
// Adapted bodies: none
#include "BSInterpValueModifier_bb82c0.h"

BSInterpValueModifier* BSInterpValueModifier::Functionbb82c0()
{
    auto* router = static_cast<MemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
    void* storage = router->heap->blockAlloc(sizeof(BSInterpValueModifier));
    auto* copy = static_cast<BSInterpValueModifier*>(storage);
    copy->memSizeAndFlags = sizeof(BSInterpValueModifier);
    return new (storage) BSInterpValueModifier(*this);
}
